#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class ComputeBuffer; }

#define GPUSKINNING_GPUANIMSHAREDPOSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2110F9C0)
#define GPUSKINNING_GPUANIMSHAREDPOSE__CTOR_OFFSET UNITYSDK_OFFSET(0x2110EB80)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimSharedPose_TypeDefinitionIndex = 18557;

	class GPUAnimSharedPose : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* coreMatrices; // 0x10
		::System::Int32 coreCount; // 0x18
		::UnityEngine::Bounds coreBounds; // 0x1C
		::System::Int32 frameCount; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMSHAREDPOSE__CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMSHAREDPOSE_DISPOSE_OFFSET))(this);
		}
	};
}
