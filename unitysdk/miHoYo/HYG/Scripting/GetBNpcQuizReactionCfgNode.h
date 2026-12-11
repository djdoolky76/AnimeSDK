#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCQUIZREACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F7EF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcQuizReactionCfgNode_TypeDefinitionIndex = 14811;

	class GetBNpcQuizReactionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCQUIZREACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
