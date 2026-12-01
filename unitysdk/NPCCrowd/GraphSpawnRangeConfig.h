#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/SpawnRangeConfig.h"

#define NPCCROWD_GRAPHSPAWNRANGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x12040FA0)

namespace NPCCrowd
{
	inline static constexpr unsigned int GraphSpawnRangeConfig_TypeDefinitionIndex = 45819;

	class GraphSpawnRangeConfig : public ::NPCCrowd::SpawnRangeConfig
	{
	public:
		::System::Int32 graphID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_GRAPHSPAWNRANGECONFIG__CTOR_OFFSET))(this);
		}
	};
}
