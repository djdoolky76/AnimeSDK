#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBDISPATCHACTIONCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4921E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBDispatchActionCfgNode_TypeDefinitionIndex = 18642;

	class GetBDispatchActionCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBDISPATCHACTIONCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
