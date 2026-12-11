#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWEATHERSTATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2DBB90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWeatherStateCfgNode_TypeDefinitionIndex = 17959;

	class GetBWeatherStateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWEATHERSTATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
