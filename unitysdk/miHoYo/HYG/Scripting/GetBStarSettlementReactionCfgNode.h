#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARSETTLEMENTREACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA76F240)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarSettlementReactionCfgNode_TypeDefinitionIndex = 2930;

	class GetBStarSettlementReactionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARSETTLEMENTREACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
