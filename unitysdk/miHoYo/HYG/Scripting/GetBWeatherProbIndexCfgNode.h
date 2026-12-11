#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBWEATHERPROBINDEXCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C0C870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBWeatherProbIndexCfgNode_TypeDefinitionIndex = 22466;

	class GetBWeatherProbIndexCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBWEATHERPROBINDEXCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
