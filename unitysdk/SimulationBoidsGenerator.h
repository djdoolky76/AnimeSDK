#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SIMULATIONBOIDSGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB5213C0)

inline static constexpr unsigned int SimulationBoidsGenerator_TypeDefinitionIndex = 7798;

class SimulationBoidsGenerator : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 boundsMin; // 0x20
	::UnityEngine::Vector3 boundsMax; // 0x2C
	::UnityEngine::Vector3 boundsOffset; // 0x38
	::System::Int32 fishNumber; // 0x44
	::System::Int32 groupNumber; // 0x48
	::System::Single forwardSpeed; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBOIDSGENERATOR__CTOR_OFFSET))(this);
	}
};
