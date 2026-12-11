#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARSETTLECONDITIONTAGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD94620)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarSettleConditionTagCfgNode_TypeDefinitionIndex = 16229;

	class GetBStarSettleConditionTagCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARSETTLECONDITIONTAGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
