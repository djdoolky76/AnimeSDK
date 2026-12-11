#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRULEORDERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x89CA360)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRuleOrderCfgNode_TypeDefinitionIndex = 20070;

	class GetBRuleOrderCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRULEORDERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
