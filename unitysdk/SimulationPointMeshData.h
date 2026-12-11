#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int SimulationPointMeshData_TypeDefinitionIndex = 23305;

struct alignas(4) SimulationPointMeshData
{
	::System::Single disturbedTimer; // 0x10
	::System::Single disappearTimer; // 0x14
	::System::Single upTimer; // 0x18
	::System::Single particleSize; // 0x1C
	::System::Single outputParticleSize; // 0x20
	::UnityEngine::Vector3 originPosition; // 0x24
};
