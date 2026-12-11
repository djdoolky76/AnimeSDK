#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBECOLOGYREGIONRULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA81BD90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBEcologyRegionRuleCfgNode_TypeDefinitionIndex = 3116;

	class GetBEcologyRegionRuleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBECOLOGYREGIONRULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
