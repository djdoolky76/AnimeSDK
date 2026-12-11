#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTOPICCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6A2270)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTopicCfgNode_TypeDefinitionIndex = 13752;

	class GetBTopicCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTOPICCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
