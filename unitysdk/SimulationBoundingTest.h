#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationContainer.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONBOUNDINGTEST_GETPROJECTIONS_OFFSET UNITYSDK_OFFSET(0xBF26950)
#define SIMULATIONBOUNDINGTEST_ISPOINTINCONTAINER_OFFSET UNITYSDK_OFFSET(0xBF26750)
#define SIMULATIONBOUNDINGTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBF25B50)
#define SIMULATIONBOUNDINGTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xBF26C40)
#define SIMULATIONBOUNDINGTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xBF25B30)

inline static constexpr unsigned int SimulationBoundingTest_TypeDefinitionIndex = 11139;

class SimulationBoundingTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* point; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* boxTrans; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* cylinderTrans; // 0x30
	::System::Collections::Generic::List_1<::SimulationContainer>* containers; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBOUNDINGTEST__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBOUNDINGTEST_ONENABLE_OFFSET))(this);
	}

	::System::Boolean IsPointInContainer(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::SimulationContainer B870C43B1E295F4F)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::SimulationContainer))((::PBYTE)hIl2Cpp + SIMULATIONBOUNDINGTEST_ISPOINTINCONTAINER_OFFSET))(this, F9EF1CDB5AE4F0DF, B870C43B1E295F4F);
	}

	::System::Boolean GetProjections(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::SimulationContainer B870C43B1E295F4F, ::System::Int32& F793651E79184448, ::Il2CppArray<::System::Single>*& E084F190DF21C77E, ::Il2CppArray<::UnityEngine::Vector3>*& EE49376EBA36A62F)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::SimulationContainer, ::System::Int32&, ::Il2CppArray<::System::Single>*&, ::Il2CppArray<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + SIMULATIONBOUNDINGTEST_GETPROJECTIONS_OFFSET))(this, F9EF1CDB5AE4F0DF, B870C43B1E295F4F, F793651E79184448, E084F190DF21C77E, EE49376EBA36A62F);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBOUNDINGTEST_UPDATE_OFFSET))(this);
	}
};
