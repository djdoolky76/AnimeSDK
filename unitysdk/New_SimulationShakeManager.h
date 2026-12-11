#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"

class New_SimulationShake;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define NEW_SIMULATIONSHAKEMANAGER_FIXEDUPDATESHAKE_OFFSET UNITYSDK_OFFSET(0xCA33E50)
#define NEW_SIMULATIONSHAKEMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xCA34770)
#define NEW_SIMULATIONSHAKEMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xCA34820)
#define NEW_SIMULATIONSHAKEMANAGER_SHAKETREE_LONG_OFFSET UNITYSDK_OFFSET(0xCA34130)
#define NEW_SIMULATIONSHAKEMANAGER_SHAKETREE_SHORT_OFFSET UNITYSDK_OFFSET(0xCA34600)
#define NEW_SIMULATIONSHAKEMANAGER_SHAKE_OFFSET UNITYSDK_OFFSET(0xCA34280)
#define NEW_SIMULATIONSHAKEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xCA349F0)
#define NEW_SIMULATIONSHAKEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xCA34760)
#define NEW_SIMULATIONSHAKEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xCA34750)

inline static constexpr unsigned int New_SimulationShakeManager_TypeDefinitionIndex = 15275;

class New_SimulationShakeManager : public ::New_SimulationManagerRoot
{
public:
	static ::New_SimulationShakeManager** StaticGet_instance()
	{
		return (::New_SimulationShakeManager**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationShakeManager_TypeDefinitionIndex)->GetStaticField(0xFE20, 2);
	}
	::System::Collections::Generic::List_1<::New_SimulationShake*>* shakeList; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER__CTOR_OFFSET))(this);
	}

	::System::Boolean FixedUpdateShake(::New_SimulationShake* AD4059A2A5C73FD6)
	{
		return ((::System::Boolean(*)(::PVOID, ::New_SimulationShake*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER_FIXEDUPDATESHAKE_OFFSET))(this, AD4059A2A5C73FD6);
	}

	static ::System::Void ShakeTree_Long(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER_SHAKETREE_LONG_OFFSET))(BE688BEEBC74A929);
	}

	static ::System::Void ShakeTree_Short(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER_SHAKETREE_SHORT_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void Shake(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Single AFD5C6E23FE127FA, ::System::Single BE6B880A8A179B1B, ::System::Single F117D6EABE60D695)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKEMANAGER_SHAKE_OFFSET))(BE688BEEBC74A929, AFD5C6E23FE127FA, BE6B880A8A179B1B, F117D6EABE60D695);
	}
};
