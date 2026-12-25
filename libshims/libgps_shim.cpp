/*
 * Copyright (C) 2016 The CyanogenMod Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <stdlib.h>
#include <sys/types.h>

extern "C" {

/* android::SensorManager compatibility shims for the prebuilt gpsd blob */
void _ZN7android13SensorManagerD1Ev(void *thiz);
void _ZN7android13SensorManagerC1Ev(void *thiz) {
    _ZN7android13SensorManagerD1Ev(thiz);
}

void *_ZN7android13SensorManager16createEventQueueENS_7String8Ei(
        void *thiz, const void *packageName, int mode);
void *_ZN7android13SensorManager16createEventQueueEv(
        void *thiz, const void *packageName, int mode) {
    return _ZN7android13SensorManager16createEventQueueENS_7String8Ei(
            thiz, packageName, mode);
}

ssize_t _ZN7android13SensorManager13getSensorListEPPKPKNS_6SensorE(
        void *thiz, void *list);
ssize_t _ZNK7android13SensorManager13getSensorListEPPKPKNS_6SensorE(
        void *thiz, void *list) {
    return _ZN7android13SensorManager13getSensorListEPPKPKNS_6SensorE(
            thiz, list);
}

void _ZN7android13SensorManager17assertStateLockedEv(void *thiz);
void _ZNK7android13SensorManager17assertStateLockedEv(void *thiz) {
    _ZN7android13SensorManager17assertStateLockedEv(thiz);
}

void *_ZN7android9SingletonINS_13SensorManagerEE5sLockE;
void *_ZN7android9SingletonINS_13SensorManagerEE9sInstanceE;

/* OpenSSL compatibility shims for the prebuilt gpsd blob */
void *CRYPTO_malloc(int num, const char *file, int line) {
    if (num <= 0) {
        return NULL;
    }
    return malloc((size_t)num);
}

long SSL_CTX_ctrl(void *ctx, int cmd, long larg, void *parg) {
    return 0;
}

}
