#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFAVORINCREASEVALUECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB73A390)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFavorIncreaseValueCfgNode_TypeDefinitionIndex = 8621;

	class GetBFavorIncreaseValueCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFAVORINCREASEVALUECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
