#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK { class SecurityTunnel_Packet; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_SECURITYTUNNEL_ONRECEIVEPACKETACTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8466900)
#define MIHOYO_SDK_SECURITYTUNNEL_ONRECEIVEPACKETACTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8466920)
#define MIHOYO_SDK_SECURITYTUNNEL_ONRECEIVEPACKETACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x84668F0)
#define MIHOYO_SDK_SECURITYTUNNEL_ONRECEIVEPACKETACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x84667D0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_OnReceivePacketAction_TypeDefinitionIndex = 46476;

	class SecurityTunnel_OnReceivePacketAction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONRECEIVEPACKETACTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::MiHoYo::SDK::SecurityTunnel_Packet* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::SecurityTunnel_Packet*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONRECEIVEPACKETACTION_INVOKE_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::SDK::SecurityTunnel_Packet* B6CE35BBFE411141, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::SDK::SecurityTunnel_Packet*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONRECEIVEPACKETACTION_BEGININVOKE_OFFSET))(this, B6CE35BBFE411141, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_ONRECEIVEPACKETACTION_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
