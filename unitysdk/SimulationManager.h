#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationCore;
class SimulationCoreAsync;
class SimulationSet;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }

#define SIMULATIONMANAGER_ADDOBJECTTOSIMULATION_OFFSET UNITYSDK_OFFSET(0x8D8A8A0)
#define SIMULATIONMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0x8D89BA0)
#define SIMULATIONMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0x8D89A00)
#define SIMULATIONMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x8D89FB0)
#define SIMULATIONMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0x8D8B900)
#define SIMULATIONMANAGER_ISINRANGE_OFFSET UNITYSDK_OFFSET(0x8D8AE40)
#define SIMULATIONMANAGER_ONCUTDOWNTREE_OFFSET UNITYSDK_OFFSET(0x8D8B3B0)
#define SIMULATIONMANAGER_ONSCENEITEMMESHLOADED_OFFSET UNITYSDK_OFFSET(0x8D8B1C0)
#define SIMULATIONMANAGER_STOP_OFFSET UNITYSDK_OFFSET(0x8D8B590)
#define SIMULATIONMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D8AF90)
#define SIMULATIONMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x8D8B050)
#define SIMULATIONMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0x8D8B9A0)
#define SIMULATIONMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0x8D899F0)
#define SIMULATIONMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x8D8B040)
#define SIMULATIONMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0x8D8AF80)

inline static constexpr unsigned int SimulationManager_TypeDefinitionIndex = 21234;

class SimulationManager : public ::SimulationRoot
{
public:
	static ::SimulationManager** StaticGet_instance()
	{
		return (::SimulationManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationManager_TypeDefinitionIndex)->GetStaticField(0x7C78, 2);
	}
	static ::System::Collections::Generic::List_1<::SimulationCoreAsync*>** StaticGet_asyncs()
	{
		return (::System::Collections::Generic::List_1<::SimulationCoreAsync*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationManager_TypeDefinitionIndex)->GetStaticField(0x7C80, 2);
	}
	::System::Boolean debug; // 0x20
	::System::Boolean useVisible; // 0x21
	::System::Byte _padding0[0x6];
	::System::Collections::Generic::List_1<::SimulationSet*>* simulationSets; // 0x28
	::System::Collections::Generic::List_1<::SimulationCore*>* simulationCores; // 0x30
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::SimulationSet*>* simulationSetDict; // 0x38
	::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshFilter*, ::SimulationCore*>* coreDict; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONMANAGER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Boolean IsInRange(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A6B1D35EF4AEB7CB, ::System::Single AD4685B9D31C01D3)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_ISINRANGE_OFFSET))(this, FDA3051A4860F5DD, A6B1D35EF4AEB7CB, AD4685B9D31C01D3);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void OnSceneItemMeshLoaded(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_ONSCENEITEMMESHLOADED_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void OnCutDownTree(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_ONCUTDOWNTREE_OFFSET))(this, ACD87A545B888497);
	}

	::System::Void Stop()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_STOP_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void AddObjectToSimulation(::SimulationCoreAsync* E6289D8E9DD35D1C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationCoreAsync*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGER_ADDOBJECTTOSIMULATION_OFFSET))(this, E6289D8E9DD35D1C);
	}
};
