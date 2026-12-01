#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterNoiseParams_TypeDefinitionIndex = 18488;

	struct alignas(4) EmitterNoiseParams
	{
		::System::Int32 enableNoise; // 0x10
		::System::Int32 damping; // 0x14
		::System::Int32 octaves; // 0x18
		::System::Int32 quality; // 0x1C
		::System::Int32 strengthMode; // 0x20
		::System::Int32 scrollSpeedMode; // 0x24
		::System::Int32 positionAmountMode; // 0x28
		::System::Int32 rotationAmountMode; // 0x2C
		::System::Int32 sizeAmountMode; // 0x30
		::System::Int32 enableRemap; // 0x34
		::System::Int32 noiseLutSteps; // 0x38
		::System::Int32 loopScrollCurve; // 0x3C
		::System::Single frequency; // 0x40
		::System::Single octaveMultiplier; // 0x44
		::System::Single octaveScale; // 0x48
		::System::Single scrollCurveDuration; // 0x4C
		::UnityEngine::Vector4 values; // 0x50
		::UnityEngine::Vector4 minValues; // 0x60
		::UnityEngine::Vector4 maxValues; // 0x70
		::UnityEngine::Vector4 sizeValues; // 0x80
	};
}
