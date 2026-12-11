#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int New_SimulationRotateData_TypeDefinitionIndex = 5282;

struct alignas(4) New_SimulationRotateData
{
	::UnityEngine::Vector3 center; // 0x10
	::UnityEngine::Vector3 axis; // 0x1C
	::System::Single speed; // 0x28
	::System::Single timer; // 0x2C
	::System::Single duration; // 0x30
	::System::Int32 strandIndex; // 0x34
};
