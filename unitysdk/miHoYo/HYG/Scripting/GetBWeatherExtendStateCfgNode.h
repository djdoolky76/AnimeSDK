#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWEATHEREXTENDSTATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0ACAD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWeatherExtendStateCfgNode_TypeDefinitionIndex = 6157;

	class GetBWeatherExtendStateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWEATHEREXTENDSTATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
