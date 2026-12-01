#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E6C0860)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E6C0930)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E6C0120)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E6C0110)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay_GoogleExchangeCallback_TypeDefinitionIndex = 20582;

	class GoodsPlatformGooglePlay_GoogleExchangeCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* object, ::System::IntPtr method)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK__CTOR_OFFSET))(this, object, method);
		}

		::System::Void Invoke(::MiHoYo::SDK::JSONArray* result, ::System::Boolean fromCache, ::System::Int32 errorCode, ::System::String* message, ::System::Int64 thirdPartyDuration)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_INVOKE_OFFSET))(this, result, fromCache, errorCode, message, thirdPartyDuration);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::SDK::JSONArray* result, ::System::Boolean fromCache, ::System::Int32 errorCode, ::System::String* message, ::System::Int64 thirdPartyDuration, ::System::AsyncCallback* callback, ::System::Object* object)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Boolean, ::System::Int32, ::System::String*, ::System::Int64, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_BEGININVOKE_OFFSET))(this, result, fromCache, errorCode, message, thirdPartyDuration, callback, object);
		}

		::System::Void EndInvoke(::System::IAsyncResult* result)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEEXCHANGECALLBACK_ENDINVOKE_OFFSET))(this, result);
		}
	};
}
