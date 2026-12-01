#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterBySpeedParams_TypeDefinitionIndex = 18497;

	struct alignas(4) EmitterBySpeedParams
	{
		::System::Int32 enableSizeBySpeed; // 0x10
		::System::Int32 enableRotationBySpeed; // 0x14
		::System::Int32 enableColorBySpeed; // 0x18
		::System::Int32 sizeBySpeedSeparateAxes; // 0x1C
		::System::Int32 rotationBySpeedSeparateAxes; // 0x20
		::System::Int32 sizeBySpeedMode; // 0x24
		::System::Int32 rotationBySpeedMode; // 0x28
		::System::Int32 sizeBySpeedSeparateAxesSpace; // 0x2C
		::System::Int32 _pad_rotBySpeed; // 0x30
		::System::Int32 sizeBySpeedSteps; // 0x34
		::System::Int32 rotationBySpeedSteps; // 0x38
		::System::Int32 colorBySpeedSteps; // 0x3C
		::UnityEngine::Vector4 sizeBySpeedMinMax; // 0x40
		::UnityEngine::Vector4 rotationBySpeedMinMax; // 0x50
		::UnityEngine::Vector4 colorBySpeedMinMax; // 0x60
		::UnityEngine::Vector4 sizeBySpeedRandMin; // 0x70
		::UnityEngine::Vector4 sizeBySpeedRandMax; // 0x80
		::UnityEngine::Vector4 rotationBySpeedRandMinRad; // 0x90
		::UnityEngine::Vector4 rotationBySpeedRandMaxRad; // 0xA0
		::UnityEngine::Vector4 rotationBySpeedConstantRad; // 0xB0
	};
}
