#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class PacketModule; }

#define MIHOYO_HYG_PLAYERDATA___C__DISPLAYCLASS36_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8884E30)
#define MIHOYO_HYG_PLAYERDATA___C__DISPLAYCLASS36_0__DELAYUPDATESUITDATA_B__0_OFFSET UNITYSDK_OFFSET(0x8884E40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerData___c__DisplayClass36_0_TypeDefinitionIndex = 19483;

	class PlayerData___c__DisplayClass36_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::PacketModule* packetModule; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA___C__DISPLAYCLASS36_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _DelayUpdateSuitData_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA___C__DISPLAYCLASS36_0__DELAYUPDATESUITDATA_B__0_OFFSET))(this);
		}
	};
}
