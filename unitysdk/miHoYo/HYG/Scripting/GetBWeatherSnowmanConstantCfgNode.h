#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWEATHERSNOWMANCONSTANTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC78C3E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWeatherSnowmanConstantCfgNode_TypeDefinitionIndex = 14174;

	class GetBWeatherSnowmanConstantCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWEATHERSNOWMANCONSTANTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
