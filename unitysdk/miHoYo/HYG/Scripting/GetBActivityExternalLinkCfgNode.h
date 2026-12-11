#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYEXTERNALLINKCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA83D990)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityExternalLinkCfgNode_TypeDefinitionIndex = 3202;

	class GetBActivityExternalLinkCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYEXTERNALLINKCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
