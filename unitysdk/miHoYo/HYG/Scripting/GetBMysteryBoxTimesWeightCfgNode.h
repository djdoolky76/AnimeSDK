#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBMYSTERYBOXTIMESWEIGHTCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD50A920)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBMysteryBoxTimesWeightCfgNode_TypeDefinitionIndex = 18951;

	class GetBMysteryBoxTimesWeightCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBMYSTERYBOXTIMESWEIGHTCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
