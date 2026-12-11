#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignReqCfg.h"

#define MIHOYO_HYG_MITAIMODULE_REQUIREMENTSATISFACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x85CE800)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_RequirementSatisfaction_TypeDefinitionIndex = 140;

	struct alignas(4) MiTaiModule_RequirementSatisfaction
	{
		::miHoYo::HYG::ExcelData::BNpcDesignReqCfg ReqCfg; // 0x10
		::System::Int32 SatisfiedCount; // 0x20
		::System::Int32 MaxCount; // 0x24
		::System::Boolean MissingEssentials; // 0x28
		::System::Boolean MissingCount; // 0x29
		::System::Boolean BestChoiceSatisfied; // 0x2A
		::System::Byte _padding0[0x1];
		::System::UInt32 SatisfiedFurnitureId; // 0x2C

		::System::Void _ctor(::miHoYo::HYG::ExcelData::BNpcDesignReqCfg A8F458B346984B89)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_REQUIREMENTSATISFACTION__CTOR_OFFSET))(this, A8F458B346984B89);
		}
	};
}
