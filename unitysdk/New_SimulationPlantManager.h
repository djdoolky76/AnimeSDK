#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class New_SimulationBaseCore;
class New_SimulationGroupInfo;
class New_SimulationPlantCell;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshFilter; }

#define NEW_SIMULATIONPLANTMANAGER_ADDGOS_OFFSET UNITYSDK_OFFSET(0xB800180)
#define NEW_SIMULATIONPLANTMANAGER_ADDGO_OFFSET UNITYSDK_OFFSET(0xB8002E0)
#define NEW_SIMULATIONPLANTMANAGER_ADDSIMULATIONS_OFFSET UNITYSDK_OFFSET(0xB800AC0)
#define NEW_SIMULATIONPLANTMANAGER_ADDSIMULATION_OFFSET UNITYSDK_OFFSET(0xB800C00)
#define NEW_SIMULATIONPLANTMANAGER_CEASEFILTER_OFFSET UNITYSDK_OFFSET(0xB800730)
#define NEW_SIMULATIONPLANTMANAGER_CREATECORE_OFFSET UNITYSDK_OFFSET(0xB802C00)
#define NEW_SIMULATIONPLANTMANAGER_DISABLEFILTERS_OFFSET UNITYSDK_OFFSET(0xB8010B0)
#define NEW_SIMULATIONPLANTMANAGER_DISABLEFILTER_OFFSET UNITYSDK_OFFSET(0xB8011F0)
#define NEW_SIMULATIONPLANTMANAGER_ENABLEFILTERS_OFFSET UNITYSDK_OFFSET(0xB8026E0)
#define NEW_SIMULATIONPLANTMANAGER_ENABLEFILTER_OFFSET UNITYSDK_OFFSET(0xB801380)
#define NEW_SIMULATIONPLANTMANAGER_GETCORE_OFFSET UNITYSDK_OFFSET(0xB802830)
#define NEW_SIMULATIONPLANTMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xB7FFE30)
#define NEW_SIMULATIONPLANTMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xB800EE0)
#define NEW_SIMULATIONPLANTMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xB802DB0)
#define NEW_SIMULATIONPLANTMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xB801BF0)
#define NEW_SIMULATIONPLANTMANAGER_POSTOCOORD_OFFSET UNITYSDK_OFFSET(0xB801A10)
#define NEW_SIMULATIONPLANTMANAGER_REMOVEFILTERS_OFFSET UNITYSDK_OFFSET(0xB8018D0)
#define NEW_SIMULATIONPLANTMANAGER_REMOVEFILTER_OFFSET UNITYSDK_OFFSET(0xB8008F0)
#define NEW_SIMULATIONPLANTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB800100)
#define NEW_SIMULATIONPLANTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB801510)
#define NEW_SIMULATIONPLANTMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xB800EC0)
#define NEW_SIMULATIONPLANTMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xB800ED0)
#define NEW_SIMULATIONPLANTMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xB8000F0)
#define NEW_SIMULATIONPLANTMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xB802820)

inline static constexpr unsigned int New_SimulationPlantManager_TypeDefinitionIndex = 9010;

class New_SimulationPlantManager : public ::New_SimulationManagerRoot
{
public:
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector2Int, ::New_SimulationPlantCell*>** StaticGet_cellDict()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector2Int, ::New_SimulationPlantCell*>**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationPlantManager_TypeDefinitionIndex)->GetStaticField(0x6600, 2);
	}
	static ::New_SimulationPlantManager** StaticGet_instance()
	{
		return (::New_SimulationPlantManager**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationPlantManager_TypeDefinitionIndex)->GetStaticField(0x6608, 2);
	}
	static ::System::Single* StaticGet_cellLength()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(New_SimulationPlantManager_TypeDefinitionIndex)->GetStaticField(0x5580, 1);
	}
	::System::Boolean drawGrid; // 0x20
	::System::Boolean drawPoints; // 0x21
	::System::Byte _padding0[0x6];
	::System::Collections::Generic::List_1<::New_SimulationGroupInfo*>* groupInfos; // 0x28
	::System::Int32 enableRadius; // 0x30
	::System::Int32 addSimulationRadius; // 0x34
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* enableNeighborCoords; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* addSimulationNeighborCoords; // 0x40
	::UnityEngine::Vector2Int previousPlayerCoord; // 0x48
	::System::Collections::Generic::List_1<::New_SimulationPlantCell*>* previousEnabledCells; // 0x50
	::System::Collections::Generic::List_1<::New_SimulationPlantCell*>* currentCells; // 0x58
	::System::Collections::Generic::List_1<::New_SimulationPlantCell*>* currentAddSimulationCells; // 0x60
	::System::Collections::Generic::List_1<::New_SimulationBaseCore*>* cores; // 0x68
	::System::Collections::Generic::Dictionary_2<::UnityEngine::MeshFilter*, ::New_SimulationBaseCore*>* filterToCoreDict; // 0x70
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector2Int, ::System::Collections::Generic::Dictionary_2<::New_SimulationGroupInfo*, ::New_SimulationBaseCore*>*>* groupInfoToCoreDict; // 0x78

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void AddGos(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* AC6B8480EB335BCB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_ADDGOS_OFFSET))(AC6B8480EB335BCB);
	}

	::System::Void CeaseFilter(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_CEASEFILTER_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void AddSimulations(::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* E249043CBE440208)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_ADDSIMULATIONS_OFFSET))(this, E249043CBE440208);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void DisableFilters(::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* E249043CBE440208)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_DISABLEFILTERS_OFFSET))(this, E249043CBE440208);
	}

	::System::Void EnableFilter(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_ENABLEFILTER_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void RemoveFilters(::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* E249043CBE440208)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_REMOVEFILTERS_OFFSET))(this, E249043CBE440208);
	}

	static ::UnityEngine::Vector2Int PosToCoord(::UnityEngine::Vector3 AF78CCBDE604A425)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_POSTOCOORD_OFFSET))(AF78CCBDE604A425);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_HANDLEUPDATE_OFFSET))(this);
	}

	static ::System::Void AddGo(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_ADDGO_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void DisableFilter(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_DISABLEFILTER_OFFSET))(this, A9381041F1373AA2);
	}

	::New_SimulationBaseCore* GetCore(::UnityEngine::Vector2Int EC0F169EFF113544, ::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::New_SimulationBaseCore*(*)(::PVOID, ::UnityEngine::Vector2Int, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_GETCORE_OFFSET))(this, EC0F169EFF113544, A09F4DE7B277F2F4);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void EnableFilters(::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* E249043CBE440208)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_ENABLEFILTERS_OFFSET))(this, E249043CBE440208);
	}

	::New_SimulationBaseCore* CreateCore(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::New_SimulationBaseCore*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_CREATECORE_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::System::Void AddSimulation(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_ADDSIMULATION_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void RemoveFilter(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLANTMANAGER_REMOVEFILTER_OFFSET))(this, A9381041F1373AA2);
	}
};
