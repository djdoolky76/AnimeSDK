#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLogTextCfg.h"

namespace Proto { class NpcActionRecord; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS236_0__BUILDSERVERDATA_B__0_OFFSET UNITYSDK_OFFSET(0xA0D27E0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS236_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D27D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass236_0_TypeDefinitionIndex = 23784;

	class CompanionStarModule___c__DisplayClass236_0 : public ::System::Object
	{
	public:
		::Proto::NpcActionRecord* serverData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS236_0__CTOR_OFFSET))(this);
		}

		::System::Void _BuildServerData_b__0(::miHoYo::HYG::ExcelData::BLogTextCfg A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BLogTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS236_0__BUILDSERVERDATA_B__0_OFFSET))(this, A2844BA7B3ADC246);
		}
	};
}
