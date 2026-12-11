#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Collision; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define SIMULATIONCALINHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0xAF06660)
#define SIMULATIONCALINHELPER_BOUNCE_OFFSET UNITYSDK_OFFSET(0xAF06260)
#define SIMULATIONCALINHELPER_COLLECT_OFFSET UNITYSDK_OFFSET(0xAF05C10)
#define SIMULATIONCALINHELPER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xAF06AD0)
#define SIMULATIONCALINHELPER_ONBAZIERTRANSLATIONFINISH_OFFSET UNITYSDK_OFFSET(0xAF063D0)
#define SIMULATIONCALINHELPER_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xAF061B0)
#define SIMULATIONCALINHELPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAF064B0)
#define SIMULATIONCALINHELPER_UPDATE_CHECKDROPDOWNHASFINISHED_OFFSET UNITYSDK_OFFSET(0xAF05E50)
#define SIMULATIONCALINHELPER_UPDATE_COLLECT_OFFSET UNITYSDK_OFFSET(0xAF067A0)
#define SIMULATIONCALINHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xAF06B90)
#define SIMULATIONCALINHELPER_UPDATE_SCALEDOWN_OFFSET UNITYSDK_OFFSET(0xAF05FC0)
#define SIMULATIONCALINHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xAF06B70)

inline static constexpr unsigned int SimulationCalinHelper_TypeDefinitionIndex = 691;

class SimulationCalinHelper : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Transform* targetAnchor; // 0x20
	::System::Action* callback; // 0x28
	::System::Single bazierDurationMin; // 0x30
	::System::Single bazierDurationMax; // 0x34
	::UnityEngine::AnimationCurve* bazierCurve; // 0x38
	::System::Int32 bounceRoundMin; // 0x40
	::System::Int32 bounceRoundMax; // 0x44
	::UnityEngine::Vector3 boundceVelocity; // 0x48
	::System::Single angularVelocity; // 0x54
	::UnityEngine::AnimationCurve* scaleDownCurve; // 0x58
	::UnityEngine::Rigidbody* rigid; // 0x60
	::UnityEngine::Collider* col; // 0x68
	::UnityEngine::MeshRenderer* meshRenderer; // 0x70
	::System::Int32 bounceRound; // 0x78
	::System::Int32 bounceCount; // 0x7C
	::System::Single mainTimer; // 0x80
	::System::Single bazierTimer; // 0x84
	::System::Single bazierDuration; // 0x88
	::UnityEngine::Vector3 bazierOffset; // 0x8C
	::UnityEngine::Vector3 bazierStartPosition; // 0x98
	::System::Byte _padding0[0x4];
	::System::Action* currentMainAction; // 0xA8
	::System::Action* currentBazierAction; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER__CTOR_OFFSET))(this);
	}

	::System::Void Collect()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_COLLECT_OFFSET))(this);
	}

	::System::Void Update_CheckDropdownHasFinished()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_UPDATE_CHECKDROPDOWNHASFINISHED_OFFSET))(this);
	}

	::System::Void Update_ScaleDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_UPDATE_SCALEDOWN_OFFSET))(this);
	}

	::System::Void OnCollisionEnter(::UnityEngine::Collision* B48FC2064B70FB09)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_ONCOLLISIONENTER_OFFSET))(this, B48FC2064B70FB09);
	}

	::System::Void Bounce()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_BOUNCE_OFFSET))(this);
	}

	::System::Void OnBazierTranslationFinish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_ONBAZIERTRANSLATIONFINISH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_ONENABLE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_AWAKE_OFFSET))(this);
	}

	::System::Void Update_Collect()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_UPDATE_COLLECT_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCALINHELPER_UPDATE_OFFSET))(this);
	}
};
