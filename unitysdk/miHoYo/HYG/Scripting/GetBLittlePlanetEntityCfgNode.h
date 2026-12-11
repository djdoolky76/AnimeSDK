#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLITTLEPLANETENTITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C097A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLittlePlanetEntityCfgNode_TypeDefinitionIndex = 22460;

	class GetBLittlePlanetEntityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLITTLEPLANETENTITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
