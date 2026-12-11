#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_SECURITYTUNNEL_ONSERVERSHUTDOWNCALLBACKACTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8466DB0)
#define MIHOYO_SDK_SECURITYTUNNEL_ONSERVERSHUTDOWNCALLBACKACTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8466DE0)
#define MIHOYO_SDK_SECURITYTUNNEL_ONSERVERSHUTDOWNCALLBACKACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x8466DA0)
#define MIHOYO_SDK_SECURITYTUNNEL_ONSERVERSHUTDOWNCALLBACKACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x8466D40)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_OnServerShutdownCallbackAction_TypeDefinitionIndex = 46481;

	class SecurityTunnel_OnServerShutdownCallbackAction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONSERVERSHUTDOWNCALLBACKACTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONSERVERSHUTDOWNCALLBACKACTION_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONSERVERSHUTDOWNCALLBACKACTION_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONSERVERSHUTDOWNCALLBACKACTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
