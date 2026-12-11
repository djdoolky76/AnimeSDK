#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBTOPICCAMPFIRECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3F92A0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBTopicCampfireCfgNode_TypeDefinitionIndex = 12767;

	class GetBTopicCampfireCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBTOPICCAMPFIRECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
