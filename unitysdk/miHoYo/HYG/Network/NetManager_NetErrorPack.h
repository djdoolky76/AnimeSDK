#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Network/NetError.h"
#include "unitysdk/miHoYo/HYG/Network/ReLoginType.h"

namespace System { class String; }
namespace miHoYo::HYG::Network { class NetManager_NetInfoPack; }
namespace miHoYo::HYG::Network::Config { class NetErrorConfig_NetErrorCfg; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_NETERRORPACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB05A470)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_NetErrorPack_TypeDefinitionIndex = 6020;

	class NetManager_NetErrorPack : public ::System::Object
	{
	public:
		::System::String* reasonString; // 0x10
		::miHoYo::HYG::Network::NetManager_NetInfoPack* infoPack; // 0x18
		::miHoYo::HYG::Network::Config::NetErrorConfig_NetErrorCfg* cfg; // 0x20
		::System::Boolean needShowPopup; // 0x28
		::System::Boolean isInLogoOrLoading; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 reason; // 0x2C
		::miHoYo::HYG::Network::ReLoginType type; // 0x30
		::miHoYo::HYG::Network::NetError netError; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_NETERRORPACK__CTOR_OFFSET))(this);
		}
	};
}
