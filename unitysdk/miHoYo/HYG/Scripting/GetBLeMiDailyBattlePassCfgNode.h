#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBLEMIDAILYBATTLEPASSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFD0730)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBLeMiDailyBattlePassCfgNode_TypeDefinitionIndex = 1234;

	class GetBLeMiDailyBattlePassCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLEMIDAILYBATTLEPASSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
