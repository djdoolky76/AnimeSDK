#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB6AFD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityCfgNode_TypeDefinitionIndex = 10057;

	class GetBActivityCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
