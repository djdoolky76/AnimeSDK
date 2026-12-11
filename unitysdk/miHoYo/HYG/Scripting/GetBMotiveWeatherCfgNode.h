#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMOTIVEWEATHERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D033B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMotiveWeatherCfgNode_TypeDefinitionIndex = 22786;

	class GetBMotiveWeatherCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMOTIVEWEATHERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
