#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBFISHISLANDSCORECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F9A20)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBFishIslandScoreCfgNode_TypeDefinitionIndex = 14817;

	class GetBFishIslandScoreCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBFISHISLANDSCORECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
