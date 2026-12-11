#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

inline static constexpr unsigned int New_SimulationAddStrandData_TypeDefinitionIndex = 19824;

struct alignas(4) New_SimulationAddStrandData
{
	::System::Int32 strandIndex; // 0x10
	::System::Int32 pointDataStartWriteIndex; // 0x14
	::System::Int32 stringDataStartWriteIndex; // 0x18
	::System::Int32 tripointDataStartWriteIndex; // 0x1C
	::UnityEngine::Matrix4x4 localToWorldMatrix; // 0x20
};
