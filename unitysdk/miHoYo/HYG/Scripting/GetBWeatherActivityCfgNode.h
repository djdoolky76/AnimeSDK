#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWEATHERACTIVITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA982F60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWeatherActivityCfgNode_TypeDefinitionIndex = 3717;

	class GetBWeatherActivityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWEATHERACTIVITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
