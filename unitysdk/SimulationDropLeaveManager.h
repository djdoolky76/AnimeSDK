#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationCoreDropLeave;
class SimulationDropLeaveAsync;
class SimulationDropLeaveCachedData;
class SimulationDropLeavePrefab;
class SimulationSet;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define SIMULATIONDROPLEAVEMANAGER_CRATELEAVESFROMCACHEDATAS_OFFSET UNITYSDK_OFFSET(0xA359B50)
#define SIMULATIONDROPLEAVEMANAGER_DROPLEAVE_OFFSET UNITYSDK_OFFSET(0xA359F80)
#define SIMULATIONDROPLEAVEMANAGER_GETLEAVEOBJECT_OFFSET UNITYSDK_OFFSET(0xA359D70)
#define SIMULATIONDROPLEAVEMANAGER_GETPREFAB_OFFSET UNITYSDK_OFFSET(0xA359BF0)
#define SIMULATIONDROPLEAVEMANAGER_GETSET_OFFSET UNITYSDK_OFFSET(0xA35AE60)
#define SIMULATIONDROPLEAVEMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA35A8A0)
#define SIMULATIONDROPLEAVEMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xA35AFF0)
#define SIMULATIONDROPLEAVEMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA358870)
#define SIMULATIONDROPLEAVEMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA358A10)
#define SIMULATIONDROPLEAVEMANAGER_SAVELEAVEOBJECT_OFFSET UNITYSDK_OFFSET(0xA3598A0)
#define SIMULATIONDROPLEAVEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA35AD10)
#define SIMULATIONDROPLEAVEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA35B280)
#define SIMULATIONDROPLEAVEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA358860)
#define SIMULATIONDROPLEAVEMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xA35B450)
#define SIMULATIONDROPLEAVEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA358A00)
#define SIMULATIONDROPLEAVEMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA358850)

inline static constexpr unsigned int SimulationDropLeaveManager_TypeDefinitionIndex = 24617;

class SimulationDropLeaveManager : public ::SimulationRoot
{
public:
	static ::System::Collections::Generic::List_1<::SimulationDropLeaveCachedData*>** StaticGet_cacheDatas()
	{
		return (::System::Collections::Generic::List_1<::SimulationDropLeaveCachedData*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationDropLeaveManager_TypeDefinitionIndex)->GetStaticField(0xA1E0, 2);
	}
	static ::SimulationDropLeaveManager** StaticGet_instance()
	{
		return (::SimulationDropLeaveManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationDropLeaveManager_TypeDefinitionIndex)->GetStaticField(0xA1E8, 2);
	}
	static ::System::Collections::Generic::List_1<::SimulationDropLeaveAsync*>** StaticGet_asyncs()
	{
		return (::System::Collections::Generic::List_1<::SimulationDropLeaveAsync*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationDropLeaveManager_TypeDefinitionIndex)->GetStaticField(0xA1F0, 2);
	}
	::System::Boolean testMode; // 0x20
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::SimulationSet*>* simulationSets; // 0x28
	::System::Collections::Generic::List_1<::SimulationDropLeavePrefab*>* prefabs; // 0x30
	::System::Int32 cutNumber_min; // 0x38
	::System::Int32 cutNumber_max; // 0x3C
	::System::Int32 shakeNumber_min; // 0x40
	::System::Int32 shakeNumber_max; // 0x44
	::System::Int32 collideNumber_min; // 0x48
	::System::Int32 collideNumber_max; // 0x4C
	::UnityEngine::Vector3 cutGravity; // 0x50
	::UnityEngine::Vector3 shakeGravity; // 0x5C
	::UnityEngine::Vector3 collideGravity; // 0x68
	::System::Single cutExternalGravityFactor; // 0x74
	::System::Single shakeExternalGravityFactor; // 0x78
	::System::Single collideExternalGravityFactor; // 0x7C
	::System::Single externalGravityScale_min; // 0x80
	::System::Single externalGravityScale_max; // 0x84
	::System::Single collisionOffset; // 0x88
	::System::Single cutRotateSpeed; // 0x8C
	::System::Single shakeRotateSpeed; // 0x90
	::System::Single collideRotateSpeed; // 0x94
	::System::Single rotateDuration_min; // 0x98
	::System::Single rotateDuration_max; // 0x9C
	::System::Single scale_min; // 0xA0
	::System::Single scale_max; // 0xA4
	::System::Single vegetationForceRadius; // 0xA8
	::System::Single vegetationForceStrength_min; // 0xAC
	::System::Single vegetationForceStrength_max; // 0xB0
	::System::Single vegetationForceDuration_min; // 0xB4
	::System::Single vegetationForceDuration_max; // 0xB8
	::UnityEngine::Vector3 vegetationForceAdjustVector; // 0xBC
	::System::Collections::Generic::List_1<::SimulationCoreDropLeave*>* runningCores; // 0xC8
	::System::Collections::Generic::List_1<::SimulationCoreDropLeave*>* stoppedCores; // 0xD0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*>* objectPool; // 0xD8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_HANDLEUPDATE_OFFSET))(this);
	}

	::SimulationDropLeavePrefab* GetPrefab(::System::Int32 F001312809ED3B48)
	{
		return ((::SimulationDropLeavePrefab*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_GETPREFAB_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void DropLeave(::SimulationDropLeaveAsync* E6289D8E9DD35D1C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationDropLeaveAsync*))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_DROPLEAVE_OFFSET))(this, E6289D8E9DD35D1C);
	}

	static ::System::Void CrateLeavesFromCacheDatas(::System::Collections::Generic::List_1<::SimulationDropLeaveCachedData*>* AE10FE8CCA9275C3)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::SimulationDropLeaveCachedData*>*))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_CRATELEAVESFROMCACHEDATAS_OFFSET))(AE10FE8CCA9275C3);
	}

	::SimulationSet* GetSet(::System::Int32 F001312809ED3B48)
	{
		return ((::SimulationSet*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_GETSET_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void SaveLeaveObject(::System::Int32 F001312809ED3B48, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_SAVELEAVEOBJECT_OFFSET))(this, F001312809ED3B48, BE688BEEBC74A929);
	}

	::UnityEngine::GameObject* GetLeaveObject(::System::Int32 F001312809ED3B48, ::UnityEngine::GameObject* BBC8FC5B6B92A012)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER_GETLEAVEOBJECT_OFFSET))(this, F001312809ED3B48, BBC8FC5B6B92A012);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPLEAVEMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}
};
