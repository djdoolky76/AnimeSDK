#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNPCWILLINGNESSTAGSCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB859D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNpcWillingnessTagsCfgNode_TypeDefinitionIndex = 10109;

	class GetBNpcWillingnessTagsCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNPCWILLINGNESSTAGSCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
