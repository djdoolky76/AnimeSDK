#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWEATHERMODECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D7FA0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWeatherModeCfgNode_TypeDefinitionIndex = 12717;

	class GetBWeatherModeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWEATHERMODECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
