#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBHOUSESERVERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC834840)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBHouseServerCfgNode_TypeDefinitionIndex = 14484;

	class GetBHouseServerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBHOUSESERVERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
