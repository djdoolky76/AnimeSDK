#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_SDKDELEGATE_GETMACADDRESSDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13DAF700)
#define MIHOYO_SDK_SDKDELEGATE_GETMACADDRESSDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13DAF730)
#define MIHOYO_SDK_SDKDELEGATE_GETMACADDRESSDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13DAF6F0)
#define MIHOYO_SDK_SDKDELEGATE_GETMACADDRESSDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DAF690)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SDKDelegate_GetMacAddressDelegate_TypeDefinitionIndex = 43672;

	class SDKDelegate_GetMacAddressDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_GETMACADDRESSDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::String* Invoke()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_GETMACADDRESSDELEGATE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_GETMACADDRESSDELEGATE_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::String* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SDKDELEGATE_GETMACADDRESSDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
