#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"
#include "unitysdk/UnityEngine/Vector3.h"

class New_SimulationGroupInfo;
class New_SimulationLeaveManager_AAEF68B64914457D;
class New_SimulationLeaveManager_Config;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define NEW_SIMULATIONLEAVEMANAGER_CREATEHELPER_OFFSET UNITYSDK_OFFSET(0xD414C10)
#define NEW_SIMULATIONLEAVEMANAGER_DROPLEAVE_COLLIDE_OFFSET UNITYSDK_OFFSET(0xD414440)
#define NEW_SIMULATIONLEAVEMANAGER_DROPLEAVE_CUT_OFFSET UNITYSDK_OFFSET(0xD4152C0)
#define NEW_SIMULATIONLEAVEMANAGER_DROPLEAVE_OFFSET UNITYSDK_OFFSET(0xD4145B0)
#define NEW_SIMULATIONLEAVEMANAGER_DROPLEAVE_SHAKE_OFFSET UNITYSDK_OFFSET(0xD4158F0)
#define NEW_SIMULATIONLEAVEMANAGER_GETPREFAB_OFFSET UNITYSDK_OFFSET(0xD415150)
#define NEW_SIMULATIONLEAVEMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xD415770)
#define NEW_SIMULATIONLEAVEMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xD414AB0)
#define NEW_SIMULATIONLEAVEMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD415430)
#define NEW_SIMULATIONLEAVEMANAGER_INITHELPER_OFFSET UNITYSDK_OFFSET(0xD413F70)
#define NEW_SIMULATIONLEAVEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD415090)
#define NEW_SIMULATIONLEAVEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xD415060)
#define NEW_SIMULATIONLEAVEMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xD415080)
#define NEW_SIMULATIONLEAVEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD415070)

inline static constexpr unsigned int New_SimulationLeaveManager_TypeDefinitionIndex = 18467;

class New_SimulationLeaveManager : public ::New_SimulationManagerRoot
{
public:
	static ::New_SimulationLeaveManager** StaticGet_instance()
	{
		return (::New_SimulationLeaveManager**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationLeaveManager_TypeDefinitionIndex)->GetStaticField(0x10C40, 2);
	}
	::New_SimulationLeaveManager_Config* cutConfig; // 0x20
	::New_SimulationLeaveManager_Config* shakeConfig; // 0x28
	::New_SimulationLeaveManager_Config* collideConfig; // 0x30
	::System::Collections::Generic::List_1<::System::Object*>* prefabAndIds; // 0x38
	::New_SimulationGroupInfo* groupInfo; // 0x40
	::System::Collections::Generic::List_1<::System::Object*>* helpers; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void InitHelper(::New_SimulationLeaveManager_AAEF68B64914457D* B6083584C20B48D2)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationLeaveManager_AAEF68B64914457D*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_INITHELPER_OFFSET))(this, B6083584C20B48D2);
	}

	static ::System::Void DropLeave_Collide(::System::UInt32 F001312809ED3B48, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BB6A2CF0B6BD7343, ::UnityEngine::Vector3 FDA3051A4860F5DD)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_DROPLEAVE_COLLIDE_OFFSET))(F001312809ED3B48, BB6A2CF0B6BD7343, FDA3051A4860F5DD);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void CreateHelper(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* AC6B8480EB335BCB, ::New_SimulationLeaveManager_Config* F060E33C3417F783, ::UnityEngine::Vector3 FDA3051A4860F5DD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*, ::New_SimulationLeaveManager_Config*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_CREATEHELPER_OFFSET))(this, AC6B8480EB335BCB, F060E33C3417F783, FDA3051A4860F5DD);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void DropLeave(::System::UInt32 F001312809ED3B48, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BB6A2CF0B6BD7343, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::New_SimulationLeaveManager_Config* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::New_SimulationLeaveManager_Config*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_DROPLEAVE_OFFSET))(this, F001312809ED3B48, BB6A2CF0B6BD7343, FDA3051A4860F5DD, F060E33C3417F783);
	}

	::UnityEngine::GameObject* GetPrefab(::System::UInt32 F001312809ED3B48)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_GETPREFAB_OFFSET))(this, F001312809ED3B48);
	}

	static ::System::Void DropLeave_Cut(::System::UInt32 F001312809ED3B48, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BB6A2CF0B6BD7343, ::UnityEngine::Vector3 FDA3051A4860F5DD)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_DROPLEAVE_CUT_OFFSET))(F001312809ED3B48, BB6A2CF0B6BD7343, FDA3051A4860F5DD);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	static ::System::Void DropLeave_Shake(::System::UInt32 F001312809ED3B48, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BB6A2CF0B6BD7343, ::UnityEngine::Vector3 FDA3051A4860F5DD)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_DROPLEAVE_SHAKE_OFFSET))(F001312809ED3B48, BB6A2CF0B6BD7343, FDA3051A4860F5DD);
	}
};
