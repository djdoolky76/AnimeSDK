#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCSPECIALINTERACTIONREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC621670)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcSpecialInteractionRewardCfgNode_TypeDefinitionIndex = 13517;

	class GetBNpcSpecialInteractionRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCSPECIALINTERACTIONREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
