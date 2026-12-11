#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::VFX { class VisualEffectAsset; }

namespace UnityEngine::VFX
{
	inline static constexpr unsigned int VFXBatchedEffectInfo_TypeDefinitionIndex = 61481;

	struct alignas(8) VFXBatchedEffectInfo
	{
		::UnityEngine::VFX::VisualEffectAsset* vfxAsset; // 0x10
		::System::UInt32 activeBatchCount; // 0x18
		::System::UInt32 inactiveBatchCount; // 0x1C
		::System::UInt32 activeInstanceCount; // 0x20
		::System::UInt32 unbatchedInstanceCount; // 0x24
		::System::UInt32 totalInstanceCapacity; // 0x28
		::System::UInt32 maxInstancePerBatchCapacity; // 0x2C
		::System::UInt64 totalGPUSizeInBytes; // 0x30
		::System::UInt64 totalCPUSizeInBytes; // 0x38
	};
}
