#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_SECURITYTUNNEL_ONSERVEREVENTCALLBACKACTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8466BF0)
#define MIHOYO_SDK_SECURITYTUNNEL_ONSERVEREVENTCALLBACKACTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8466C80)
#define MIHOYO_SDK_SECURITYTUNNEL_ONSERVEREVENTCALLBACKACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x8466BD0)
#define MIHOYO_SDK_SECURITYTUNNEL_ONSERVEREVENTCALLBACKACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x8466B60)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_OnServerEventCallbackAction_TypeDefinitionIndex = 46479;

	class SecurityTunnel_OnServerEventCallbackAction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONSERVEREVENTCALLBACKACTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Int32 E69733F733EB6B08, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::UInt32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONSERVEREVENTCALLBACKACTION_INVOKE_OFFSET))(this, E69733F733EB6B08, E3FEC88589E9A39C, A766843D968F3F74);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 E69733F733EB6B08, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::UInt32 A766843D968F3F74, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONSERVEREVENTCALLBACKACTION_BEGININVOKE_OFFSET))(this, E69733F733EB6B08, E3FEC88589E9A39C, A766843D968F3F74, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONSERVEREVENTCALLBACKACTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
