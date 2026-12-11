#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class New_SimulationDebugManager;
class New_SimulationDummyManager;
class New_SimulationEffectManager;
class New_SimulationLeaveManager;
class New_SimulationManagerRoot;
class New_SimulationPlantManager;
class New_SimulationPlayerManager;
class New_SimulationShakeManager;
class New_SimulationStructureManager;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NEW_SIMULATIONCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xAB34E10)
#define NEW_SIMULATIONCONTROLLER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xAB34A30)
#define NEW_SIMULATIONCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xAB34CC0)
#define NEW_SIMULATIONCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAB347B0)
#define NEW_SIMULATIONCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAB34B80)
#define NEW_SIMULATIONCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAB348F0)
#define NEW_SIMULATIONCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xAB34660)
#define NEW_SIMULATIONCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xAB35540)

inline static constexpr unsigned int New_SimulationController_TypeDefinitionIndex = 4196;

class New_SimulationController : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean debug; // 0x20
	::System::Byte _padding0[0x7];
	::New_SimulationDebugManager* debugManager; // 0x28
	::New_SimulationDummyManager* dummyManager; // 0x30
	::New_SimulationPlayerManager* playerManager; // 0x38
	::New_SimulationStructureManager* structureManager; // 0x40
	::New_SimulationPlantManager* plantManager; // 0x48
	::New_SimulationLeaveManager* leaveManager; // 0x50
	::New_SimulationShakeManager* shakeManager; // 0x58
	::New_SimulationEffectManager* effectManager; // 0x60
	::System::Collections::Generic::List_1<::New_SimulationManagerRoot*>* managers; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCONTROLLER_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCONTROLLER_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCONTROLLER_ONENABLE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCONTROLLER_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCONTROLLER_ONDISABLE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCONTROLLER_LATEUPDATE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONCONTROLLER_AWAKE_OFFSET))(this);
	}
};
