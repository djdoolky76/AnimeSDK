#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTELLARSEAINITSTARPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E1FD0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStellarSeaInitStarPoolCfgNode_TypeDefinitionIndex = 8430;

	class GetBStellarSeaInitStarPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTELLARSEAINITSTARPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
