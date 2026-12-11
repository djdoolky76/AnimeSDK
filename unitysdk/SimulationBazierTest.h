#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONBAZIERTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA383E50)
#define SIMULATIONBAZIERTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xA3840F0)
#define SIMULATIONBAZIERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA3840D0)

inline static constexpr unsigned int SimulationBazierTest_TypeDefinitionIndex = 24678;

class SimulationBazierTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* point0; // 0x20
	::UnityEngine::Transform* point1; // 0x28
	::UnityEngine::Transform* point2; // 0x30
	::UnityEngine::Transform* point3; // 0x38
	::UnityEngine::Transform* target; // 0x40
	::System::Single speed; // 0x48
	::System::Single bazierLength; // 0x4C
	::UnityEngine::Vector3 prevUp; // 0x50
	::UnityEngine::Vector3 prevPos; // 0x5C
	::System::Single distanceTraveled; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTEST__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTEST_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTEST_UPDATE_OFFSET))(this);
	}
};
