#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCTOPICCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BF400)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcTopicCfgNode_TypeDefinitionIndex = 13127;

	class GetBNpcTopicCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCTOPICCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
