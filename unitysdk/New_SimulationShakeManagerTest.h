#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define NEW_SIMULATIONSHAKEMANAGERTEST_SHAKETREELONG_OFFSET UNITYSDK_OFFSET(0xC6B4440)
#define NEW_SIMULATIONSHAKEMANAGERTEST_SHAKETREESHORT_OFFSET UNITYSDK_OFFSET(0xC6B42D0)
#define NEW_SIMULATIONSHAKEMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B4420)

inline static constexpr unsigned int New_SimulationShakeManagerTest_TypeDefinitionIndex = 13782;

class New_SimulationShakeManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* testGos; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void ShakeTreeShort()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGERTEST_SHAKETREESHORT_OFFSET))(this);
	}

	::System::Void ShakeTreeLong()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGERTEST_SHAKETREELONG_OFFSET))(this);
	}
};
