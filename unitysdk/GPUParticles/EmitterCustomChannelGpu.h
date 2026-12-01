#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterCustomChannelGpu_TypeDefinitionIndex = 18504;

	struct alignas(4) EmitterCustomChannelGpu
	{
		::System::Int32 kind; // 0x10
		::System::Int32 colorSubMode; // 0x14
		::System::UInt32 pad0; // 0x18
		::System::UInt32 vectorCompModes; // 0x1C
		::UnityEngine::Vector4 vectorConst; // 0x20
		::UnityEngine::Vector4 vectorMin; // 0x30
		::UnityEngine::Vector4 vectorMax; // 0x40
		::System::Int32 vectorLutSteps; // 0x50
		::System::Int32 vectorLutOffset; // 0x54
		::UnityEngine::Vector4 colorConst; // 0x58
		::UnityEngine::Vector4 colorRandMin; // 0x68
		::UnityEngine::Vector4 colorRandMax; // 0x78
		::System::Int32 colorLutSteps; // 0x88
		::System::Int32 colorLutOffset; // 0x8C
	};
}
