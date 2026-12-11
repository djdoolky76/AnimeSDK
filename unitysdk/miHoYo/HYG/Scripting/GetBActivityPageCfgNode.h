#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYPAGECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADDF60)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityPageCfgNode_TypeDefinitionIndex = 2350;

	class GetBActivityPageCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYPAGECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
