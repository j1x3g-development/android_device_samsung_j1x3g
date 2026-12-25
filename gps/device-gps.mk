
LOCAL_PATH := device/samsung/j1x3g/gps

PRODUCT_COPY_FILES += \
	$(LOCAL_PATH)/gpsd:system/bin/gpsd \
	$(LOCAL_PATH)/gps.default.so:system/lib/hw/gps.default.so \
	$(LOCAL_PATH)/liblcsagent.so:system/lib/liblcsagent.so \
	$(LOCAL_PATH)/gps.xml:system/etc/gps.xml \
	$(LOCAL_PATH)/gps.cer:system/bin/gps.cer
