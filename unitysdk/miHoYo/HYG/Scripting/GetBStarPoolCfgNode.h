#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBSTARPOOLCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB542030)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBStarPoolCfgNode_TypeDefinitionIndex = 7844;

	class GetBStarPoolCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBSTARPOOLCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
