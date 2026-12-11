#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANETRESOURCECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6506B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlanetResourceCfgNode_TypeDefinitionIndex = 13611;

	class GetBPlanetResourceCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANETRESOURCECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
