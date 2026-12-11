#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMAINCAMPENTITYAPPENDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5E14D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMainCampEntityAppendCfgNode_TypeDefinitionIndex = 13419;

	class GetBMainCampEntityAppendCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMAINCAMPENTITYAPPENDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
