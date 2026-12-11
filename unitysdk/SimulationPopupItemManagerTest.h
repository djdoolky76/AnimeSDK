#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define SIMULATIONPOPUPITEMMANAGERTEST_DESTROYCALINS_OFFSET UNITYSDK_OFFSET(0xA665B80)
#define SIMULATIONPOPUPITEMMANAGERTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA665810)
#define SIMULATIONPOPUPITEMMANAGERTEST_RESETTEST_OFFSET UNITYSDK_OFFSET(0xA665A10)
#define SIMULATIONPOPUPITEMMANAGERTEST_TESTGIANT_OFFSET UNITYSDK_OFFSET(0xA665490)
#define SIMULATIONPOPUPITEMMANAGERTEST_TEST_OFFSET UNITYSDK_OFFSET(0xA6655E0)
#define SIMULATIONPOPUPITEMMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA665CE0)
#define SIMULATIONPOPUPITEMMANAGERTEST__TESTGIANT_B__7_0_OFFSET UNITYSDK_OFFSET(0xA665800)

inline static constexpr unsigned int SimulationPopupItemManagerTest_TypeDefinitionIndex = 25510;

class SimulationPopupItemManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* root; // 0x20
	::UnityEngine::Transform* targetAnchor; // 0x28
	::UnityEngine::GameObject* giantCalin; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* originPosition; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void TestGiant()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGERTEST_TESTGIANT_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGERTEST_TEST_OFFSET))(this);
	}

	::System::Void _TestGiant_b__7_0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGERTEST__TESTGIANT_B__7_0_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGERTEST_ONENABLE_OFFSET))(this);
	}

	::System::Void ResetTest()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGERTEST_RESETTEST_OFFSET))(this);
	}

	::System::Void DestroyCalins(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* E34D1D314C709CB1)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGERTEST_DESTROYCALINS_OFFSET))(this, E34D1D314C709CB1);
	}
};
