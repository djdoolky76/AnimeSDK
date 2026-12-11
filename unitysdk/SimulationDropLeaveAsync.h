#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationForceData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SIMULATIONDROPLEAVEASYNC__CTOR_OFFSET UNITYSDK_OFFSET(0xC319170)

inline static constexpr unsigned int SimulationDropLeaveAsync_TypeDefinitionIndex = 12280;

class SimulationDropLeaveAsync : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::SimulationForceData>* forces; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* externalGravityList; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* spawnPositions; // 0x20
	::System::Int32 spawnNumber; // 0x28
	::System::Single collisionPlane; // 0x2C
	::System::Int32 type; // 0x30
	::System::Single maxSimulationDuration; // 0x34
	::UnityEngine::Vector3 gravity; // 0x38
	::System::Boolean enableCollision; // 0x44
	::System::Boolean destroyWhenStopped; // 0x45
	::System::Byte _padding0[0x2];
	::System::Single rotateSpeed; // 0x48
	::UnityEngine::Vector3 treePos; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEASYNC__CTOR_OFFSET))(this);
	}
};
