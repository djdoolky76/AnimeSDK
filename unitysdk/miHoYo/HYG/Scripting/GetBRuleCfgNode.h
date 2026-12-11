#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9D0D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRuleCfgNode_TypeDefinitionIndex = 1606;

	class GetBRuleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
