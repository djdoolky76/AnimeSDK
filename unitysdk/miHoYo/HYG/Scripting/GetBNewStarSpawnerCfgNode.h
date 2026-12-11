#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBNEWSTARSPAWNERCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD49610)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBNewStarSpawnerCfgNode_TypeDefinitionIndex = 10612;

	class GetBNewStarSpawnerCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBNEWSTARSPAWNERCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
