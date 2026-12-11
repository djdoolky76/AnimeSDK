#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBPLANETTREENODECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD021B30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBPlanetTreeNodeCfgNode_TypeDefinitionIndex = 1749;

	class GetBPlanetTreeNodeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBPLANETTREENODECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
