#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYTASKTYPECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA41640)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityTaskTypeCfgNode_TypeDefinitionIndex = 3817;

	class GetBActivityTaskTypeCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYTASKTYPECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
