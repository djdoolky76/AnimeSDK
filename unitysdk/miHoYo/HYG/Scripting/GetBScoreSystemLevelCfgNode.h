#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCORESYSTEMLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1DF2B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBScoreSystemLevelCfgNode_TypeDefinitionIndex = 24142;

	class GetBScoreSystemLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCORESYSTEMLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
