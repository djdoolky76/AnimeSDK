#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSOCIALACTIVITYLEVELCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A86B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSocialActivityLevelCfgNode_TypeDefinitionIndex = 12610;

	class GetBSocialActivityLevelCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSOCIALACTIVITYLEVELCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
