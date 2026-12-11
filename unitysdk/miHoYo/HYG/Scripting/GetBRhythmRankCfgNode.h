#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRHYTHMRANKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8712770)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRhythmRankCfgNode_TypeDefinitionIndex = 19113;

	class GetBRhythmRankCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRHYTHMRANKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
