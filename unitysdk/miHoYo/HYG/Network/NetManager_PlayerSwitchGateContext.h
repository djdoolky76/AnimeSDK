#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Network/ClientType.h"

namespace Proto { class PlayerSwitchGateNotify; }
namespace System { class String; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_PLAYERSWITCHGATECONTEXT_GETCONNECTHOST_OFFSET UNITYSDK_OFFSET(0xB04C190)
#define MIHOYO_HYG_NETWORK_NETMANAGER_PLAYERSWITCHGATECONTEXT_RESET_OFFSET UNITYSDK_OFFSET(0xB0537A0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_PLAYERSWITCHGATECONTEXT_SETNOTIFY_OFFSET UNITYSDK_OFFSET(0xB0548B0)
#define MIHOYO_HYG_NETWORK_NETMANAGER_PLAYERSWITCHGATECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB04B140)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_PlayerSwitchGateContext_TypeDefinitionIndex = 6025;

	class NetManager_PlayerSwitchGateContext : public ::System::Object
	{
	public:
		::System::String* GateserverIp; // 0x10
		::System::String* GateserverIpv6; // 0x18
		::System::String* GateserverDomainName; // 0x20
		::System::String* GateReconnectTicket; // 0x28
		::System::Single ConnectTimeout; // 0x30
		::System::Single EnterSceneTimeout; // 0x34
		::System::Single DisconnectTimeout; // 0x38
		::System::UInt32 GateserverId; // 0x3C
		::miHoYo::HYG::Network::ClientType SocketType; // 0x40
		::System::Boolean UseGateserverDomainName; // 0x44
		::System::Byte _padding0[0x3];
		::System::UInt32 GateserverPort; // 0x48
		::System::UInt32 Uid; // 0x4C
		::System::Single HandshakeTimeout; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_PLAYERSWITCHGATECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_PLAYERSWITCHGATECONTEXT_RESET_OFFSET))(this);
		}

		::System::Void SetNotify(::Proto::PlayerSwitchGateNotify* E05ADB366E3A07DE, ::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateNotify*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_PLAYERSWITCHGATECONTEXT_SETNOTIFY_OFFSET))(this, E05ADB366E3A07DE, AADD0D3A1538740E);
		}

		::System::String* GetConnectHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_PLAYERSWITCHGATECONTEXT_GETCONNECTHOST_OFFSET))(this);
		}
	};
}
