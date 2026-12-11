#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXCREATURESTARSCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8846B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexCreatureStarScoreCfgNode_TypeDefinitionIndex = 9201;

	class GetBCodexCreatureStarScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXCREATURESTARSCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
