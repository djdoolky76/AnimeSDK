#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSCOREBLUEPRINTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE1A90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBScoreBlueprintCfgNode_TypeDefinitionIndex = 20763;

	class GetBScoreBlueprintCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSCOREBLUEPRINTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
