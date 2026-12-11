#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

class SimulationGather;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Texture; }
namespace UnityEngine { class Transform; }

#define SIMULATIONGATHERMANAGER_ADD_1_OFFSET UNITYSDK_OFFSET(0xC7D30D0)
#define SIMULATIONGATHERMANAGER_ADD_OFFSET UNITYSDK_OFFSET(0xC7D27C0)
#define SIMULATIONGATHERMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC7D2720)
#define SIMULATIONGATHERMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC7D2DD0)
#define SIMULATIONGATHERMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC7D2C60)
#define SIMULATIONGATHERMANAGER_REVERT_OFFSET UNITYSDK_OFFSET(0xC7D2470)
#define SIMULATIONGATHERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC7D2FA0)
#define SIMULATIONGATHERMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC7D2710)
#define SIMULATIONGATHERMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC7D2F90)
#define SIMULATIONGATHERMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC7D2DC0)

inline static constexpr unsigned int SimulationGatherManager_TypeDefinitionIndex = 14303;

class SimulationGatherManager : public ::SimulationRoot
{
public:
	static ::SimulationGatherManager** StaticGet_instance()
	{
		return (::SimulationGatherManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationGatherManager_TypeDefinitionIndex)->GetStaticField(0x9870, 2);
	}
	::UnityEngine::Texture* curveTex; // 0x20
	::UnityEngine::ComputeShader* cs_gather; // 0x28
	::System::Collections::Generic::List_1<::SimulationGather*>* gathers; // 0x30
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::SimulationGather*>* gatherDict; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER__CTOR_OFFSET))(this);
	}

	static ::System::Void Revert(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER_REVERT_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	static ::System::Void Add(::System::Single AFD5C6E23FE127FA, ::UnityEngine::Transform* A10143C709BB3C3D, ::UnityEngine::GameObject* ACD87A545B888497, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::System::Single, ::UnityEngine::Transform*, ::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER_ADD_OFFSET))(AFD5C6E23FE127FA, A10143C709BB3C3D, ACD87A545B888497, B3D271288425E9AB);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	static ::System::Void Add_1(::UnityEngine::Transform* A10143C709BB3C3D, ::UnityEngine::GameObject* ACD87A545B888497, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONGATHERMANAGER_ADD_1_OFFSET))(A10143C709BB3C3D, ACD87A545B888497, B3D271288425E9AB);
	}
};
