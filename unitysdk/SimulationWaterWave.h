#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int SimulationWaterWave_TypeDefinitionIndex = 11789;

struct alignas(4) SimulationWaterWave
{
	::UnityEngine::Vector3 waveCenter; // 0x10
	::UnityEngine::Vector3 waveForward; // 0x1C
	::System::Single normalTile; // 0x28
	::System::Single normalOffset; // 0x2C
	::System::Single waveStart; // 0x30
	::System::Single waveEnd; // 0x34
	::System::Single waveAlpha; // 0x38
	::System::Single waveDuration; // 0x3C
	::System::Single waveOffset; // 0x40
	::System::Single waveSpeed; // 0x44
	::System::Single foamStart; // 0x48
	::System::Single foamEnd; // 0x4C
	::System::Single foamAlpha; // 0x50
	::System::Single foamDuration; // 0x54
	::System::Single foamOffset; // 0x58
	::System::Single foamSpeed; // 0x5C
	::System::Single timer; // 0x60
};
