#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLITTLEPLANETBASESTATECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB92FE10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLittlePlanetBaseStateCfgNode_TypeDefinitionIndex = 9482;

	class GetBLittlePlanetBaseStateCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLITTLEPLANETBASESTATECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
