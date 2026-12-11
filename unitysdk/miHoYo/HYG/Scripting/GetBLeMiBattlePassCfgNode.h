#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLEMIBATTLEPASSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE5C80)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLeMiBattlePassCfgNode_TypeDefinitionIndex = 15650;

	class GetBLeMiBattlePassCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLEMIBATTLEPASSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
