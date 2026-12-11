#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBCREATURECATCHSCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9CC70)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBCreatureCatchScoreCfgNode_TypeDefinitionIndex = 2225;

	class GetBCreatureCatchScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBCREATURECATCHSCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
