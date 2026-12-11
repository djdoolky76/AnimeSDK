#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKPLUGINUICALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8472E80)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKPLUGINUICALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8472EC0)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKPLUGINUICALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x8472E70)
#define MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKPLUGINUICALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x8472DF0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int AccountPlatNative_HoYoSDKPluginUICallback_TypeDefinitionIndex = 46537;

	class AccountPlatNative_HoYoSDKPluginUICallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKPLUGINUICALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* E80330200DE4DEE2, ::System::String* E0BEF121DB7C91D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKPLUGINUICALLBACK_INVOKE_OFFSET))(this, E80330200DE4DEE2, E0BEF121DB7C91D9);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E80330200DE4DEE2, ::System::String* E0BEF121DB7C91D9, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKPLUGINUICALLBACK_BEGININVOKE_OFFSET))(this, E80330200DE4DEE2, E0BEF121DB7C91D9, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_ACCOUNTPLATNATIVE_HOYOSDKPLUGINUICALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
