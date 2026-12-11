#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBRHYTHMSHOWREWARDCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA3C0210)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBRhythmShowRewardCfgNode_TypeDefinitionIndex = 24757;

	class GetBRhythmShowRewardCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBRHYTHMSHOWREWARDCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
