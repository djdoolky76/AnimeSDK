#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AreaSelectToolBase_CheckResult.h"

#define EF5E5288FB0B4362_E6E0047F896254BB_OFFSET UNITYSDK_OFFSET(0xD2E0220)
#define EF5E5288FB0B4362_FE2A58D8615E6B7D_OFFSET UNITYSDK_OFFSET(0xD2E0230)
#define EF5E5288FB0B4362__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E0240)

inline static constexpr unsigned int EF5E5288FB0B4362_TypeDefinitionIndex = 17970;

struct alignas(4) EF5E5288FB0B4362
{
	::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult FDFC4455640CED6E; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult EA7AE4B570D841F1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult))((::PBYTE)hIl2Cpp + EF5E5288FB0B4362__CTOR_OFFSET))(this, EA7AE4B570D841F1);
	}

	::System::Void E6E0047F896254BB(::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult))((::PBYTE)hIl2Cpp + EF5E5288FB0B4362_E6E0047F896254BB_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult FE2A58D8615E6B7D()
	{
		return ((::miHoYo::HYG::Entities::AreaSelectToolBase_CheckResult(*)(::PVOID))((::PBYTE)hIl2Cpp + EF5E5288FB0B4362_FE2A58D8615E6B7D_OFFSET))(this);
	}
};
