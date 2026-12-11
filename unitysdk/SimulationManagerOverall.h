#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SimulationBazierTranslationManager;
class SimulationBranchLeaveManager;
class SimulationDebugManager;
class SimulationDropLeaveManager;
class SimulationDummyManager;
class SimulationFloatManager;
class SimulationFractureManager;
class SimulationGatherManager;
class SimulationGiantCalinManager;
class SimulationGrassManager;
class SimulationManager;
class SimulationManagerFlowSky;
class SimulationManagerShakeTree;
class SimulationManagerSimpleDrop;
class SimulationMineManager;
class SimulationPopupItemManager;
class SimulationShaderObjectPool;
class SimulationShakeManager;

#define SIMULATIONMANAGEROVERALL_AWAKE_OFFSET UNITYSDK_OFFSET(0xB49F6C0)
#define SIMULATIONMANAGEROVERALL_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xB49E320)
#define SIMULATIONMANAGEROVERALL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB49ECF0)
#define SIMULATIONMANAGEROVERALL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB4A0110)
#define SIMULATIONMANAGEROVERALL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB49D960)
#define SIMULATIONMANAGEROVERALL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB49CDB0)
#define SIMULATIONMANAGEROVERALL_ONTESTBUTTONCLICK_OFFSET UNITYSDK_OFFSET(0xB49C220)
#define SIMULATIONMANAGEROVERALL_RESTART_OFFSET UNITYSDK_OFFSET(0xB49D770)
#define SIMULATIONMANAGEROVERALL_STOP_OFFSET UNITYSDK_OFFSET(0xB49D860)
#define SIMULATIONMANAGEROVERALL_UPDATE_OFFSET UNITYSDK_OFFSET(0xB49C3E0)
#define SIMULATIONMANAGEROVERALL__CTOR_OFFSET UNITYSDK_OFFSET(0xB49D840)

inline static constexpr unsigned int SimulationManagerOverall_TypeDefinitionIndex = 7559;

class SimulationManagerOverall : public ::UnityEngine::MonoBehaviour
{
public:
	static ::SimulationManagerOverall** StaticGet_instance()
	{
		return (::SimulationManagerOverall**)Il2CppClass::FromTypeDefinitionIndex(SimulationManagerOverall_TypeDefinitionIndex)->GetStaticField(0xC480, 2);
	}
	::SimulationDummyManager* dummyManager; // 0x20
	::SimulationShaderObjectPool* shaderObjectPool; // 0x28
	::SimulationManager* standardManager; // 0x30
	::SimulationBranchLeaveManager* branchLeaveManager; // 0x38
	::SimulationDropLeaveManager* dropLeaveManager; // 0x40
	::SimulationShakeManager* shakeManager; // 0x48
	::SimulationManagerShakeTree* shakeTreeManager; // 0x50
	::SimulationManagerSimpleDrop* simpleDropManager; // 0x58
	::SimulationManagerFlowSky* flowskyManager; // 0x60
	::SimulationMineManager* mineManager; // 0x68
	::SimulationFloatManager* floatManager; // 0x70
	::SimulationGrassManager* grassManager; // 0x78
	::SimulationGatherManager* gatherManager; // 0x80
	::SimulationFractureManager* fractureManager; // 0x88
	::SimulationBazierTranslationManager* bazierManager; // 0x90
	::SimulationPopupItemManager* popupItemManager; // 0x98
	::SimulationGiantCalinManager* giantCalinManager; // 0xA0
	::SimulationDebugManager* debugManager; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL__CTOR_OFFSET))(this);
	}

	static ::System::Void OnTestButtonClick()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_ONTESTBUTTONCLICK_OFFSET))();
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_ONENABLE_OFFSET))(this);
	}

	static ::System::Void Restart()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_RESTART_OFFSET))();
	}

	static ::System::Void Stop()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_STOP_OFFSET))();
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_ONDISABLE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_LATEUPDATE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_AWAKE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGEROVERALL_ONDESTROY_OFFSET))(this);
	}
};
