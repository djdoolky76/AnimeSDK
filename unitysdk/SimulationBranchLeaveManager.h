#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationCoreBranchLeave;
class SimulationSet;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }

#define SIMULATIONBRANCHLEAVEMANAGER_ADD_1_OFFSET UNITYSDK_OFFSET(0xBCAD7C0)
#define SIMULATIONBRANCHLEAVEMANAGER_ADD_OFFSET UNITYSDK_OFFSET(0xBCAD060)
#define SIMULATIONBRANCHLEAVEMANAGER_GETSET_OFFSET UNITYSDK_OFFSET(0xBCACBE0)
#define SIMULATIONBRANCHLEAVEMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xBCADC90)
#define SIMULATIONBRANCHLEAVEMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xBCADA00)
#define SIMULATIONBRANCHLEAVEMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBCACED0)
#define SIMULATIONBRANCHLEAVEMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xBCADE70)
#define SIMULATIONBRANCHLEAVEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBCADBD0)
#define SIMULATIONBRANCHLEAVEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xBCAD7A0)
#define SIMULATIONBRANCHLEAVEMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xBCACEC0)
#define SIMULATIONBRANCHLEAVEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBCAD7B0)
#define SIMULATIONBRANCHLEAVEMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xBCACBD0)

inline static constexpr unsigned int SimulationBranchLeaveManager_TypeDefinitionIndex = 10419;

class SimulationBranchLeaveManager : public ::SimulationRoot
{
public:
	static ::SimulationBranchLeaveManager** StaticGet_instance()
	{
		return (::SimulationBranchLeaveManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationBranchLeaveManager_TypeDefinitionIndex)->GetStaticField(0xD128, 2);
	}
	::System::Collections::Generic::List_1<::SimulationSet*>* simulationSets; // 0x20
	::UnityEngine::Vector3 gravity; // 0x28
	::System::Single rotateSpeed; // 0x34
	::System::Single rotateDuration_min; // 0x38
	::System::Single rotateDuration_max; // 0x3C
	::System::Single vegetationForceRadius; // 0x40
	::System::Single vegetationForceStrength_min; // 0x44
	::System::Single vegetationForceStrength_max; // 0x48
	::System::Single vegetationForceDuration_min; // 0x4C
	::System::Single vegetationForceDuration_max; // 0x50
	::UnityEngine::Vector3 vegetationForceAdjustVector; // 0x54
	::System::Collections::Generic::List_1<::SimulationCoreBranchLeave*>* runningCores; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	static ::SimulationSet* GetSet(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::SimulationSet*(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER_GETSET_OFFSET))(F4EB4AC59F63464E);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void Add(::UnityEngine::MeshFilter* A9381041F1373AA2, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::UnityEngine::MeshFilter*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER_ADD_OFFSET))(A9381041F1373AA2, B3D271288425E9AB);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void Add_1(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER_ADD_1_OFFSET))(BE688BEEBC74A929, B3D271288425E9AB);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONBRANCHLEAVEMANAGER_HANDLEUPDATE_OFFSET))(this);
	}
};
