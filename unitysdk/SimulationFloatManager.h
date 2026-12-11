#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

class SimulationFloat;
class SimulationFloatSetting;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshRenderer; }

#define SIMULATIONFLOATMANAGER_ADDFLOATDOWN_OFFSET UNITYSDK_OFFSET(0xA87BC70)
#define SIMULATIONFLOATMANAGER_ADDFLOATUP_OFFSET UNITYSDK_OFFSET(0xA87B660)
#define SIMULATIONFLOATMANAGER_ADDWALL_OFFSET UNITYSDK_OFFSET(0xA87B190)
#define SIMULATIONFLOATMANAGER_CHECKCOLLISION_OFFSET UNITYSDK_OFFSET(0xA87A700)
#define SIMULATIONFLOATMANAGER_FIXEDUPDATE_FLOATDOWN_OFFSET UNITYSDK_OFFSET(0xA87B230)
#define SIMULATIONFLOATMANAGER_FIXEDUPDATE_FLOATUP_OFFSET UNITYSDK_OFFSET(0xA87B490)
#define SIMULATIONFLOATMANAGER_FIXEDUPDATE_FLOATUP_REMAIN_OFFSET UNITYSDK_OFFSET(0xA87BA20)
#define SIMULATIONFLOATMANAGER_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xA87A660)
#define SIMULATIONFLOATMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA87B960)
#define SIMULATIONFLOATMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA87BF60)
#define SIMULATIONFLOATMANAGER___IFIXBASEPROXY_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xA87B180)
#define SIMULATIONFLOATMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA87BF50)

inline static constexpr unsigned int SimulationFloatManager_TypeDefinitionIndex = 3343;

class SimulationFloatManager : public ::SimulationRoot
{
public:
	static ::SimulationFloatManager** StaticGet_instance()
	{
		return (::SimulationFloatManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationFloatManager_TypeDefinitionIndex)->GetStaticField(0xA9C0, 2);
	}
	::System::Single avoidScale; // 0x20
	::System::Single avoidFadeSpeed; // 0x24
	::SimulationFloatSetting* setting; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* walls; // 0x30
	::System::Collections::Generic::List_1<::SimulationFloat*>* simulationFloats; // 0x38
	::System::Single timer; // 0x40
	::System::Byte _padding0[0x4];
	::System::Action* currentAction; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_HANDLEENABLE_OFFSET))(this);
	}

	::System::Void CheckCollision()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_CHECKCOLLISION_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER___IFIXBASEPROXY_HANDLEENABLE_OFFSET))(this);
	}

	static ::System::Void AddWall(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_ADDWALL_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void FixedUpdate_FloatDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_FIXEDUPDATE_FLOATDOWN_OFFSET))(this);
	}

	::System::Void FixedUpdate_FloatUp()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_FIXEDUPDATE_FLOATUP_OFFSET))(this);
	}

	static ::System::Void AddFloatUp(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_ADDFLOATUP_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate_FloatUp_Remain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_FIXEDUPDATE_FLOATUP_REMAIN_OFFSET))(this);
	}

	static ::System::Void AddFloatDown(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER_ADDFLOATDOWN_OFFSET))(BE688BEEBC74A929);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOATMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}
};
