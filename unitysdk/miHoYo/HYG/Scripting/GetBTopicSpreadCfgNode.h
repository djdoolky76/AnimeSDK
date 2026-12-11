#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTOPICSPREADCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A258F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTopicSpreadCfgNode_TypeDefinitionIndex = 20210;

	class GetBTopicSpreadCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTOPICSPREADCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
