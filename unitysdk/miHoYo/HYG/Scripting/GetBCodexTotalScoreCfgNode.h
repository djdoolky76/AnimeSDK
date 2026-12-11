#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCODEXTOTALSCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6193D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCodexTotalScoreCfgNode_TypeDefinitionIndex = 8219;

	class GetBCodexTotalScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCODEXTOTALSCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
