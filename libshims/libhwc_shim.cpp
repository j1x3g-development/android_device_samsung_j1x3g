#include <stdint.h>

#include <cutils/native_handle.h>
#include <ui/Fence.h>
#include <ui/GraphicBufferAllocator.h>
#include <ui/GraphicBufferMapper.h>
#include <ui/Rect.h>

#include <string>

namespace {

const char kRequestorName[] = "hwcomposer.sc8830";

}

extern "C" int hwc_graphic_buffer_alloc(
        android::GraphicBufferAllocator* allocator,
        uint32_t width, uint32_t height, int format, int usage,
        const native_handle_t** handle, int* stride)
        asm("_ZN7android22GraphicBufferAllocator5allocEjjiiPPK13native_handlePi");

extern "C" int hwc_graphic_buffer_alloc(
        android::GraphicBufferAllocator* allocator,
        uint32_t width, uint32_t height, int format, int usage,
        const native_handle_t** handle, int* stride)
{
    uint32_t new_stride = 0;
    android::status_t result = allocator->allocate(
            width, height, static_cast<android::PixelFormat>(format),
            static_cast<uint32_t>(usage), handle, &new_stride, 0,
            std::string(kRequestorName));
    if (stride != nullptr) {
        *stride = static_cast<int>(new_stride);
    }
    return result;
}

extern "C" int hwc_graphic_buffer_mapper_lock(
        android::GraphicBufferMapper* mapper, const native_handle_t* handle,
        int usage, const android::Rect* bounds, void** vaddr)
        asm("_ZN7android19GraphicBufferMapper4lockEPK13native_handleiRKNS_4RectEPPv");

extern "C" int hwc_graphic_buffer_mapper_lock(
        android::GraphicBufferMapper* mapper, const native_handle_t* handle,
        int usage, const android::Rect* bounds, void** vaddr)
{
    return mapper->lock(handle, static_cast<uint32_t>(usage), *bounds, vaddr);
}

extern "C" int hwc_fence_wait(android::Fence* fence, uint32_t timeout)
        asm("_ZN7android5Fence4waitEj");

extern "C" int hwc_fence_wait(android::Fence* fence, uint32_t timeout)
{
    return fence->wait(static_cast<int>(timeout));
}
