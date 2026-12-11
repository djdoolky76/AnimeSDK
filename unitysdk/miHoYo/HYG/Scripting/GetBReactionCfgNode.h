#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBREACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCD04B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBReactionCfgNode_TypeDefinitionIndex = 10498;

	class GetBReactionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBREACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
