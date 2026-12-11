#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationFloatSetting;
namespace System { class Action; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define SIMULATIONFLOAT_DISABLECOLLIDERS_OFFSET UNITYSDK_OFFSET(0xC716F60)
#define SIMULATIONFLOAT_ENABLECOLLIDERS_OFFSET UNITYSDK_OFFSET(0xC718700)
#define SIMULATIONFLOAT_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xC7171A0)
#define SIMULATIONFLOAT_HASFLOATDOWNFINISHED_OFFSET UNITYSDK_OFFSET(0xC717070)
#define SIMULATIONFLOAT_HASFLOATUPFINISHED_OFFSET UNITYSDK_OFFSET(0xC719340)
#define SIMULATIONFLOAT_INIT_OFFSET UNITYSDK_OFFSET(0xC718DB0)
#define SIMULATIONFLOAT_SETTOHOLDSTATE_OFFSET UNITYSDK_OFFSET(0xC718080)
#define SIMULATIONFLOAT_UPDATEDELAY_OFFSET UNITYSDK_OFFSET(0xC718BD0)
#define SIMULATIONFLOAT_UPDATE_DOWN_OFFSET UNITYSDK_OFFSET(0xC718810)
#define SIMULATIONFLOAT_UPDATE_HOLDCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xC718550)
#define SIMULATIONFLOAT_UPDATE_HOLD_OFFSET UNITYSDK_OFFSET(0xC7175C0)
#define SIMULATIONFLOAT_UPDATE_RECOVER_OFFSET UNITYSDK_OFFSET(0xC718A50)
#define SIMULATIONFLOAT_UPDATE_UP_OFFSET UNITYSDK_OFFSET(0xC718290)
#define SIMULATIONFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xC7175B0)

inline static constexpr unsigned int SimulationFloat_TypeDefinitionIndex = 13948;

class SimulationFloat : public ::System::Object
{
public:
	::System::Action* currentRecoverAction; // 0x10
	::Il2CppArray<::UnityEngine::Collider*>* colliders; // 0x18
	::SimulationFloatSetting* setting; // 0x20
	::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x28
	::UnityEngine::Transform* trans; // 0x30
	::System::Action* currentHoldAction; // 0x38
	::System::Action* currentDelayAction; // 0x40
	::System::Action* currentHoldCountdownAction; // 0x48
	::System::Action* currentUpDownAction; // 0x50
	::UnityEngine::Vector3 originPosition_middle; // 0x58
	::UnityEngine::Vector3 targetDir; // 0x64
	::UnityEngine::Vector3 previousPosition; // 0x70
	::UnityEngine::Vector3 originPosition_up; // 0x7C
	::System::Single randomSeed; // 0x88
	::UnityEngine::Quaternion originRotation; // 0x8C
	::UnityEngine::Vector3 boundMax; // 0x9C
	::UnityEngine::Vector3 boundMin; // 0xA8
	::UnityEngine::Quaternion deltaRotation; // 0xB4
	::UnityEngine::Vector3 originPosition_down; // 0xC4
	::UnityEngine::Vector3 currentPosition; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT__CTOR_OFFSET))(this);
	}

	::System::Void DisableColliders()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_DISABLECOLLIDERS_OFFSET))(this);
	}

	::System::Boolean HasFloatDownFinished()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_HASFLOATDOWNFINISHED_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update_Hold()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_UPDATE_HOLD_OFFSET))(this);
	}

	::System::Void SetToHoldState()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_SETTOHOLDSTATE_OFFSET))(this);
	}

	::System::Void Update_Up()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_UPDATE_UP_OFFSET))(this);
	}

	::System::Void Update_HoldCountdown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_UPDATE_HOLDCOUNTDOWN_OFFSET))(this);
	}

	::System::Void EnableColliders()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_ENABLECOLLIDERS_OFFSET))(this);
	}

	::System::Void Update_Down()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_UPDATE_DOWN_OFFSET))(this);
	}

	::System::Void Update_Recover()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_UPDATE_RECOVER_OFFSET))(this);
	}

	::System::Void UpdateDelay()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_UPDATEDELAY_OFFSET))(this);
	}

	::System::Void Init(::UnityEngine::Transform* A10143C709BB3C3D, ::SimulationFloatSetting* FBB57872A8B7C604)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::SimulationFloatSetting*))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_INIT_OFFSET))(this, A10143C709BB3C3D, FBB57872A8B7C604);
	}

	::System::Boolean HasFloatUpFinished()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOAT_HASFLOATUPFINISHED_OFFSET))(this);
	}
};
