#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define NEW_SIMULATIONPLANTMANAGERTEST_ADD_OFFSET UNITYSDK_OFFSET(0xA0C6190)
#define NEW_SIMULATIONPLANTMANAGERTEST_DISABLE_OFFSET UNITYSDK_OFFSET(0xA0C6340)
#define NEW_SIMULATIONPLANTMANAGERTEST_ENABLE_OFFSET UNITYSDK_OFFSET(0xA0C65C0)
#define NEW_SIMULATIONPLANTMANAGERTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA0C60F0)
#define NEW_SIMULATIONPLANTMANAGERTEST_REMOVE_OFFSET UNITYSDK_OFFSET(0xA0C6850)
#define NEW_SIMULATIONPLANTMANAGERTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA0C60D0)

inline static constexpr unsigned int New_SimulationPlantManagerTest_TypeDefinitionIndex = 2660;

class New_SimulationPlantManagerTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* tobeAddRoot; // 0x20
	::UnityEngine::Transform* tobeRemoveRoot; // 0x28
	::UnityEngine::Transform* tobeEnableRoot; // 0x30
	::UnityEngine::Transform* tobeDisableRoot; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGERTEST__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGERTEST_ONENABLE_OFFSET))(this);
	}

	::System::Void Add()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGERTEST_ADD_OFFSET))(this);
	}

	::System::Void Disable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGERTEST_DISABLE_OFFSET))(this);
	}

	::System::Void Enable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGERTEST_ENABLE_OFFSET))(this);
	}

	::System::Void Remove()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGERTEST_REMOVE_OFFSET))(this);
	}
};
