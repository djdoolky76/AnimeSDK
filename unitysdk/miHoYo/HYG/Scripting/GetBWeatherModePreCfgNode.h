#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWEATHERMODEPRECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB37CD50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWeatherModePreCfgNode_TypeDefinitionIndex = 7264;

	class GetBWeatherModePreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWEATHERMODEPRECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
