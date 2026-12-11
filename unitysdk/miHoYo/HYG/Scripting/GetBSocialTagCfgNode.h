#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSOCIALTAGCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2680E0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBSocialTagCfgNode_TypeDefinitionIndex = 24314;

	class GetBSocialTagCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSOCIALTAGCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
