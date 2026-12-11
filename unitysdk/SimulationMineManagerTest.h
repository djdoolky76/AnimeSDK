#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define SIMULATIONMINEMANAGERTEST_RESETMINE_OFFSET UNITYSDK_OFFSET(0xB0B77F0)
#define SIMULATIONMINEMANAGERTEST_SHAKEMINE_OFFSET UNITYSDK_OFFSET(0xB0B7960)
#define SIMULATIONMINEMANAGERTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xB0B7740)
#define SIMULATIONMINEMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B7AE0)

inline static constexpr unsigned int SimulationMineManagerTest_TypeDefinitionIndex = 6201;

class SimulationMineManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* mineGos; // 0x20
	::System::UInt32 id; // 0x28
	::System::Int32 totalCount; // 0x2C
	::System::Int32 remainCount; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGERTEST_UPDATE_OFFSET))(this);
	}

	::System::Void ResetMine()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGERTEST_RESETMINE_OFFSET))(this);
	}

	::System::Void ShakeMine()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGERTEST_SHAKEMINE_OFFSET))(this);
	}
};
