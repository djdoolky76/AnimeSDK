#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUSkinning { class GPUAnimData; }

#define GPUSKINNING_GPUANIMDATACACHE_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x2110F780)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimDataCache_Entry_TypeDefinitionIndex = 18561;

	class GPUAnimDataCache_Entry : public ::System::Object
	{
	public:
		::GPUSkinning::GPUAnimData* data; // 0x10
		::System::Int32 refCount; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMDATACACHE_ENTRY__CTOR_OFFSET))(this);
		}
	};
}
