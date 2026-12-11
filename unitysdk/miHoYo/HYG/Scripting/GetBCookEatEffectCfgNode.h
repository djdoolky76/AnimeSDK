#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCOOKEATEFFECTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8985DC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCookEatEffectCfgNode_TypeDefinitionIndex = 19949;

	class GetBCookEatEffectCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCOOKEATEFFECTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
