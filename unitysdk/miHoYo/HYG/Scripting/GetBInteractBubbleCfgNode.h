#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBINTERACTBUBBLECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC97A870)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBInteractBubbleCfgNode_TypeDefinitionIndex = 15050;

	class GetBInteractBubbleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBINTERACTBUBBLECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
