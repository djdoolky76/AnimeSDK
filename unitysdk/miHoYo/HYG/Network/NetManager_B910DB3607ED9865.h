#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Network { class NetManager; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_B910DB3607ED9865_F30D6A1DD859C23E_OFFSET UNITYSDK_OFFSET(0xB05A620)
#define MIHOYO_HYG_NETWORK_NETMANAGER_B910DB3607ED9865__CTOR_OFFSET UNITYSDK_OFFSET(0xB0550E0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_B910DB3607ED9865_TypeDefinitionIndex = 6027;

	class NetManager_B910DB3607ED9865 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Network::NetManager* BC616BB28EA26010; // 0x10
		::System::UInt32 F3CCF2B7AFABCD6A; // 0x18
		::System::Int32 ECBB38FD90D66ED5; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_B910DB3607ED9865__CTOR_OFFSET))(this);
		}

		::System::Void F30D6A1DD859C23E()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_B910DB3607ED9865_F30D6A1DD859C23E_OFFSET))(this);
		}
	};
}
