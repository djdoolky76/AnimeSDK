#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationManagerSimpleDrop;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONMANAGERSIMPLEDROPTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9E2B000)
#define SIMULATIONMANAGERSIMPLEDROPTEST_TEST_OFFSET UNITYSDK_OFFSET(0x9E2B800)
#define SIMULATIONMANAGERSIMPLEDROPTEST__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2B7E0)

inline static constexpr unsigned int SimulationManagerSimpleDropTest_TypeDefinitionIndex = 23096;

class SimulationManagerSimpleDropTest : public ::UnityEngine::MonoBehaviour
{
public:
	::SimulationManagerSimpleDrop* manager; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* children; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::UnityEngine::Vector3>* posDict; // 0x30
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::UnityEngine::Vector3>* eulerDict; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* allTranses; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROPTEST__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROPTEST_ONENABLE_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROPTEST_TEST_OFFSET))(this);
	}
};
