#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBZONERULECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF9770)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBZoneRuleCfgNode_TypeDefinitionIndex = 9901;

	class GetBZoneRuleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBZONERULECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
