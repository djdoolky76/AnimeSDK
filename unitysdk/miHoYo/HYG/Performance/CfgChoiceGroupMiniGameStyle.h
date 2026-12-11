#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgChoiceGroup.h"

#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUPMINIGAMESTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E1D4C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgChoiceGroupMiniGameStyle_TypeDefinitionIndex = 23062;

	class CfgChoiceGroupMiniGameStyle : public ::miHoYo::HYG::Performance::CfgChoiceGroup
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUPMINIGAMESTYLE__CTOR_OFFSET))(this);
		}
	};
}
