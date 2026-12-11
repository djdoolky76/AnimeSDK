#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class InertialBlending;
namespace Animancer { class AnimancerComponent; }
namespace UnityEngine { class AnimationClip; }

#define INERTIALBLENDINGMONOWRAPPER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x89623F0)
#define INERTIALBLENDINGMONOWRAPPER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8962340)
#define INERTIALBLENDINGMONOWRAPPER_PLAYANIMATION0_OFFSET UNITYSDK_OFFSET(0x8961E20)
#define INERTIALBLENDINGMONOWRAPPER_PLAYANIMATION1_OFFSET UNITYSDK_OFFSET(0x89624D0)
#define INERTIALBLENDINGMONOWRAPPER_START_OFFSET UNITYSDK_OFFSET(0x8962170)
#define INERTIALBLENDINGMONOWRAPPER_STOPALLANIMATION_OFFSET UNITYSDK_OFFSET(0x8962030)
#define INERTIALBLENDINGMONOWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x89624B0)

inline static constexpr unsigned int InertialBlendingMonoWrapper_TypeDefinitionIndex = 19902;

class InertialBlendingMonoWrapper : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::AnimationClip* clip0; // 0x20
	::UnityEngine::AnimationClip* clip1; // 0x28
	::Animancer::AnimancerComponent* animancer; // 0x30
	::System::Single duration; // 0x38
	::System::Byte _padding0[0x4];
	::InertialBlending* inertia; // 0x40
	::System::Boolean shouldPause; // 0x48
	::System::Boolean useInertia; // 0x49

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMONOWRAPPER__CTOR_OFFSET))(this);
	}

	::System::Void PlayAnimation0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMONOWRAPPER_PLAYANIMATION0_OFFSET))(this);
	}

	::System::Void StopAllAnimation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMONOWRAPPER_STOPALLANIMATION_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMONOWRAPPER_START_OFFSET))(this);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMONOWRAPPER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMONOWRAPPER_LATEUPDATE_OFFSET))(this);
	}

	::System::Void PlayAnimation1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INERTIALBLENDINGMONOWRAPPER_PLAYANIMATION1_OFFSET))(this);
	}
};
