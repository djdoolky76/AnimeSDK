#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRetcodeCfg.h"

namespace miHoYo::HYG::Network { class NetManager; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_F44B2A5BE3670F4C_F3D58C52DAC69C1B_OFFSET UNITYSDK_OFFSET(0xB05AD70)
#define MIHOYO_HYG_NETWORK_NETMANAGER_F44B2A5BE3670F4C__CTOR_OFFSET UNITYSDK_OFFSET(0xB04F3D0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_F44B2A5BE3670F4C_TypeDefinitionIndex = 6032;

	class NetManager_F44B2A5BE3670F4C : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BRetcodeCfg A9FF222B598023D1; // 0x10
		::miHoYo::HYG::Network::NetManager* BC616BB28EA26010; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_F44B2A5BE3670F4C__CTOR_OFFSET))(this);
		}

		::System::Void F3D58C52DAC69C1B()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_F44B2A5BE3670F4C_F3D58C52DAC69C1B_OFFSET))(this);
		}
	};
}
