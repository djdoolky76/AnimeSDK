#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONBAZIERTRANSLATIONMANAGERTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCEF1630)
#define SIMULATIONBAZIERTRANSLATIONMANAGERTEST_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0xCEF13C0)
#define SIMULATIONBAZIERTRANSLATIONMANAGERTEST_TEST_OFFSET UNITYSDK_OFFSET(0xCEF1510)
#define SIMULATIONBAZIERTRANSLATIONMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xCEF1840)

inline static constexpr unsigned int SimulationBazierTranslationManagerTest_TypeDefinitionIndex = 16731;

class SimulationBazierTranslationManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* root; // 0x20
	::UnityEngine::Transform* target; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* originPosition; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void ResetPosition()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGERTEST_RESETPOSITION_OFFSET))(this);
	}

	::System::Void Test()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGERTEST_TEST_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBAZIERTRANSLATIONMANAGERTEST_ONENABLE_OFFSET))(this);
	}
};
