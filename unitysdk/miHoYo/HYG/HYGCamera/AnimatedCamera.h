#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Animancer { class AnimancerComponent; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_GET_ANIMANCER_OFFSET UNITYSDK_OFFSET(0xC319110)
#define MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_GET_ANIMATEDTARGET_OFFSET UNITYSDK_OFFSET(0xC319120)
#define MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0xC319150)
#define MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_SET_ANIMANCER_OFFSET UNITYSDK_OFFSET(0xC319160)
#define MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_SET_ANIMATEDTARGET_OFFSET UNITYSDK_OFFSET(0xC319100)
#define MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_SET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0xC3190F0)
#define MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xC319130)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int AnimatedCamera_TypeDefinitionIndex = 12279;

	class AnimatedCamera : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _animatedTarget; // 0x20
		::UnityEngine::Animator* _animator; // 0x28
		::Animancer::AnimancerComponent* _animancer; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA__CTOR_OFFSET))(this);
		}

		::System::Void set_Animator(::UnityEngine::Animator* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_SET_ANIMATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AnimatedTarget(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_SET_ANIMATEDTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerComponent* get_Animancer()
		{
			return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_GET_ANIMANCER_OFFSET))(this);
		}

		::UnityEngine::Transform* get_AnimatedTarget()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_GET_ANIMATEDTARGET_OFFSET))(this);
		}

		::UnityEngine::Animator* get_Animator()
		{
			return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_GET_ANIMATOR_OFFSET))(this);
		}

		::System::Void set_Animancer(::Animancer::AnimancerComponent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_ANIMATEDCAMERA_SET_ANIMANCER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
