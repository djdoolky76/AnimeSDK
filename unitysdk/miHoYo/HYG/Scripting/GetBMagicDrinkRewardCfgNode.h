#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAGICDRINKREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1EB9A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMagicDrinkRewardCfgNode_TypeDefinitionIndex = 17599;

	class GetBMagicDrinkRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAGICDRINKREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
