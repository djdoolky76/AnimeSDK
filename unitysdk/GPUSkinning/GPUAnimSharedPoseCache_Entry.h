#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUSkinning { class GPUAnimSharedPose; }

#define GPUSKINNING_GPUANIMSHAREDPOSECACHE_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x2110F9F0)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimSharedPoseCache_Entry_TypeDefinitionIndex = 18559;

	class GPUAnimSharedPoseCache_Entry : public ::System::Object
	{
	public:
		::GPUSkinning::GPUAnimSharedPose* pose; // 0x10
		::System::Int32 refCount; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMSHAREDPOSECACHE_ENTRY__CTOR_OFFSET))(this);
		}
	};
}
