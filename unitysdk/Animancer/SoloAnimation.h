#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Animations/AnimationClipPlayable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }

#define ANIMANCER_SOLOANIMATION_GETANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61A78F0)
#define ANIMANCER_SOLOANIMATION_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x61A7AB0)
#define ANIMANCER_SOLOANIMATION_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x61A7C60)
#define ANIMANCER_SOLOANIMATION_GET_FOOTIK_OFFSET UNITYSDK_OFFSET(0x61A7C30)
#define ANIMANCER_SOLOANIMATION_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x61A7200)
#define ANIMANCER_SOLOANIMATION_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x61A74D0)
#define ANIMANCER_SOLOANIMATION_GET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x61A7A30)
#define ANIMANCER_SOLOANIMATION_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x61A77A0)
#define ANIMANCER_SOLOANIMATION_GET_STOPONDISABLE_OFFSET UNITYSDK_OFFSET(0x61A7C10)
#define ANIMANCER_SOLOANIMATION_GET_TIME_OFFSET UNITYSDK_OFFSET(0x61A74E0)
#define ANIMANCER_SOLOANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x61A7BE0)
#define ANIMANCER_SOLOANIMATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x61A7C70)
#define ANIMANCER_SOLOANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x61A78B0)
#define ANIMANCER_SOLOANIMATION_PLAY_1_OFFSET UNITYSDK_OFFSET(0x61A7210)
#define ANIMANCER_SOLOANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0x61A72D0)
#define ANIMANCER_SOLOANIMATION_SET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x61A71C0)
#define ANIMANCER_SOLOANIMATION_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x61A7290)
#define ANIMANCER_SOLOANIMATION_SET_FOOTIK_OFFSET UNITYSDK_OFFSET(0x61A7BC0)
#define ANIMANCER_SOLOANIMATION_SET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x61A7220)
#define ANIMANCER_SOLOANIMATION_SET_NORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x61A7AC0)
#define ANIMANCER_SOLOANIMATION_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x61A77E0)
#define ANIMANCER_SOLOANIMATION_SET_STOPONDISABLE_OFFSET UNITYSDK_OFFSET(0x61A77B0)
#define ANIMANCER_SOLOANIMATION_SET_TIME_OFFSET UNITYSDK_OFFSET(0x61A76D0)
#define ANIMANCER_SOLOANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0x61A7530)
#define ANIMANCER_SOLOANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x61A7C40)

namespace Animancer
{
	inline static constexpr unsigned int SoloAnimation_TypeDefinitionIndex = 58010;

	class SoloAnimation : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 DefaultExecutionOrder = -0x1388; // 0x0
		::UnityEngine::Animator* _Animator; // 0x20
		::UnityEngine::AnimationClip* _Clip; // 0x28
		::UnityEngine::Playables::PlayableGraph _Graph; // 0x30
		::UnityEngine::Animations::AnimationClipPlayable _Playable; // 0x40
		::System::Boolean _IsPlaying; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single _Speed; // 0x54
		::System::Boolean _FootIK; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Animator(::UnityEngine::Animator* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_SET_ANIMATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsPlaying(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_SET_ISPLAYING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Clip(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_SET_CLIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Play(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_PLAY_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Boolean get_IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_ISPLAYING_OFFSET))(this);
		}

		::System::Single get_Time()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_TIME_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_UPDATE_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_SPEED_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void set_StopOnDisable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_SET_STOPONDISABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Speed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_SET_SPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_ONENABLE_OFFSET))(this);
		}

		::System::Void GetAnimationClips(::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GETANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Single get_NormalizedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_NORMALIZEDTIME_OFFSET))(this);
		}

		::UnityEngine::Animator* get_Animator()
		{
			return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_ANIMATOR_OFFSET))(this);
		}

		::System::Void set_NormalizedTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_SET_NORMALIZEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_SET_FOOTIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Time(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_ONDESTROY_OFFSET))(this);
		}

		::System::Void Play_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_PLAY_1_OFFSET))(this);
		}

		::System::Boolean get_StopOnDisable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_STOPONDISABLE_OFFSET))(this);
		}

		::System::Boolean get_FootIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_FOOTIK_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* get_Clip()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_GET_CLIP_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_SOLOANIMATION_ONDISABLE_OFFSET))(this);
		}
	};
}
