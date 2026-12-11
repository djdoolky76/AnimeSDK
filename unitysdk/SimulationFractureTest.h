#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONFRACTURETEST_TEST_OFFSET UNITYSDK_OFFSET(0xCBE0A60)
#define SIMULATIONFRACTURETEST__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE0A40)

inline static constexpr unsigned int SimulationFractureTest_TypeDefinitionIndex = 15637;

class SimulationFractureTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* testGo; // 0x20
	::System::Single forceScale; // 0x28
	::System::Single forceUpwardModifier; // 0x2C
	::System::Int32 index; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURETEST__CTOR_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURETEST_TEST_OFFSET))(this);
	}
};
