#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class SmartSphere;
namespace UnityEngine { class Animator; }

#define SPHEREWALK_SETSPEED_OFFSET UNITYSDK_OFFSET(0xA95B320)
#define SPHEREWALK_START_OFFSET UNITYSDK_OFFSET(0xA95BCA0)
#define SPHEREWALK_UPDATEANIMATOR_OFFSET UNITYSDK_OFFSET(0xA95B3D0)
#define SPHEREWALK_UPDATECHARACTERROT_OFFSET UNITYSDK_OFFSET(0xA95B640)
#define SPHEREWALK_UPDATEINPUT_OFFSET UNITYSDK_OFFSET(0xA95AFD0)
#define SPHEREWALK_UPDATESPHEREROT_OFFSET UNITYSDK_OFFSET(0xA95B710)
#define SPHEREWALK_UPDATE_OFFSET UNITYSDK_OFFSET(0xA95B4B0)
#define SPHEREWALK__CTOR_OFFSET UNITYSDK_OFFSET(0xA95BD80)

inline static constexpr unsigned int SphereWalk_TypeDefinitionIndex = 3654;

class SphereWalk : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single speed; // 0x20
	::System::Single rotSpeed; // 0x24
	::UnityEngine::Animator* animator; // 0x28
	::SmartSphere* sphere; // 0x30
	::System::Single planeSpeed; // 0x38
	::UnityEngine::Quaternion planeRot; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALK__CTOR_OFFSET))(this);
	}

	::System::Void UpdateInput()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALK_UPDATEINPUT_OFFSET))(this);
	}

	::System::Void SetSpeed(::System::Single BA98056B084D16B2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPHEREWALK_SETSPEED_OFFSET))(this, BA98056B084D16B2);
	}

	::System::Void UpdateAnimator()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALK_UPDATEANIMATOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALK_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALK_START_OFFSET))(this);
	}

	::System::Void UpdateCharacterRot()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALK_UPDATECHARACTERROT_OFFSET))(this);
	}

	::System::Void UpdateSphereRot()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPHEREWALK_UPDATESPHEREROT_OFFSET))(this);
	}
};
