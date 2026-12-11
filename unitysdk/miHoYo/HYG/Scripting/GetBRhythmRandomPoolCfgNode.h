#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRHYTHMRANDOMPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA17BB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRhythmRandomPoolCfgNode_TypeDefinitionIndex = 15247;

	class GetBRhythmRandomPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRHYTHMRANDOMPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
