#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBEXPRESSRULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE2E670)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBExpressRuleCfgNode_TypeDefinitionIndex = 5373;

	class GetBExpressRuleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBEXPRESSRULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
