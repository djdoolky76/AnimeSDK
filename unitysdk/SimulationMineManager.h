#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

class SimulationMine;
class SimulationMineAsync;
class SimulationMineSetting;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define SIMULATIONMINEMANAGER_CREATEMINE_OFFSET UNITYSDK_OFFSET(0xA113FC0)
#define SIMULATIONMINEMANAGER_GETMINE_OFFSET UNITYSDK_OFFSET(0xA113900)
#define SIMULATIONMINEMANAGER_GETSETTING_OFFSET UNITYSDK_OFFSET(0xA113CD0)
#define SIMULATIONMINEMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA113280)
#define SIMULATIONMINEMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xA113370)
#define SIMULATIONMINEMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA113E60)
#define SIMULATIONMINEMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA114520)
#define SIMULATIONMINEMANAGER_RESETMINESYNC_OFFSET UNITYSDK_OFFSET(0xA114330)
#define SIMULATIONMINEMANAGER_RESETMINE_OFFSET UNITYSDK_OFFSET(0xA1136B0)
#define SIMULATIONMINEMANAGER_SHAKEMINE_OFFSET UNITYSDK_OFFSET(0xA113030)
#define SIMULATIONMINEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA113560)
#define SIMULATIONMINEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA114970)
#define SIMULATIONMINEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA113FA0)
#define SIMULATIONMINEMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xA113FB0)
#define SIMULATIONMINEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA114960)
#define SIMULATIONMINEMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA1138F0)

inline static constexpr unsigned int SimulationMineManager_TypeDefinitionIndex = 23887;

class SimulationMineManager : public ::SimulationRoot
{
public:
	static ::System::Collections::Generic::List_1<::SimulationMineAsync*>** StaticGet_resetAsyncs()
	{
		return (::System::Collections::Generic::List_1<::SimulationMineAsync*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationMineManager_TypeDefinitionIndex)->GetStaticField(0x9A08, 2);
	}
	static ::System::Collections::Generic::List_1<::SimulationMineAsync*>** StaticGet_shakeAsyncs()
	{
		return (::System::Collections::Generic::List_1<::SimulationMineAsync*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationMineManager_TypeDefinitionIndex)->GetStaticField(0x9A10, 2);
	}
	static ::SimulationMineManager** StaticGet_instance()
	{
		return (::SimulationMineManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationMineManager_TypeDefinitionIndex)->GetStaticField(0x9A18, 2);
	}
	::System::Collections::Generic::List_1<::SimulationMineSetting*>* settings; // 0x20
	::System::Collections::Generic::List_1<::SimulationMine*>* mines; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::SimulationMine*>* mineDict; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER__CTOR_OFFSET))(this);
	}

	static ::System::Void ShakeMine(::System::UInt32 F91819856C862CCF, ::System::Int32 E5CFD9123B8D1489, ::System::Int32 FF50708DACB6C8B0, ::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_SHAKEMINE_OFFSET))(F91819856C862CCF, E5CFD9123B8D1489, FF50708DACB6C8B0, BE688BEEBC74A929, B3D271288425E9AB);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	static ::System::Void ResetMine(::System::UInt32 F91819856C862CCF, ::System::Int32 E5CFD9123B8D1489, ::System::Int32 FF50708DACB6C8B0, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_RESETMINE_OFFSET))(F91819856C862CCF, E5CFD9123B8D1489, FF50708DACB6C8B0, BE688BEEBC74A929);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::SimulationMine* GetMine(::SimulationMineAsync* E6289D8E9DD35D1C)
	{
		return ((::SimulationMine*(*)(::PVOID, ::SimulationMineAsync*))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_GETMINE_OFFSET))(this, E6289D8E9DD35D1C);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	::SimulationMine* CreateMine(::SimulationMineAsync* E6289D8E9DD35D1C)
	{
		return ((::SimulationMine*(*)(::PVOID, ::SimulationMineAsync*))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_CREATEMINE_OFFSET))(this, E6289D8E9DD35D1C);
	}

	::SimulationMineSetting* GetSetting(::System::UInt32 F91819856C862CCF)
	{
		return ((::SimulationMineSetting*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_GETSETTING_OFFSET))(this, F91819856C862CCF);
	}

	static ::System::Void ResetMineSync(::System::UInt32 F91819856C862CCF, ::System::Int32 E5CFD9123B8D1489, ::System::Int32 FF50708DACB6C8B0, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_RESETMINESYNC_OFFSET))(F91819856C862CCF, E5CFD9123B8D1489, FF50708DACB6C8B0, BE688BEEBC74A929);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}
};
