#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSESCOREBUBBLECFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC53FE90)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseScoreBubbleCfgNode_TypeDefinitionIndex = 1421;

	class GetBHouseScoreBubbleCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSESCOREBUBBLECFGNODE__CTOR_OFFSET))(this);
		}
	};
}
