#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerState.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerPlayable; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }

#define ANIMANCER_CLIPSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x619AE30)
#define ANIMANCER_CLIPSTATE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x619B3F0)
#define ANIMANCER_CLIPSTATE_DESTROY_OFFSET UNITYSDK_OFFSET(0x619B260)
#define ANIMANCER_CLIPSTATE_GET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x619AD60)
#define ANIMANCER_CLIPSTATE_GET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x619B190)
#define ANIMANCER_CLIPSTATE_GET_AVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0x619B3A0)
#define ANIMANCER_CLIPSTATE_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x619B490)
#define ANIMANCER_CLIPSTATE_GET_ISLOOPING_OFFSET UNITYSDK_OFFSET(0x619B4A0)
#define ANIMANCER_CLIPSTATE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x619B060)
#define ANIMANCER_CLIPSTATE_GET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x619B440)
#define ANIMANCER_CLIPSTATE_SET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x619AFF0)
#define ANIMANCER_CLIPSTATE_SET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x619B120)
#define ANIMANCER_CLIPSTATE_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x619B080)
#define ANIMANCER_CLIPSTATE_SET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x619B450)
#define ANIMANCER_CLIPSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x619AF50)

namespace Animancer
{
	inline static constexpr unsigned int ClipState_TypeDefinitionIndex = 57980;

	class ClipState : public ::Animancer::AnimancerState
	{
	public:
		::UnityEngine::AnimationClip* _Clip; // 0x78

		::System::Void _ctor(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE__CTOR_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Boolean get_ApplyAnimatorIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_GET_APPLYANIMATORIK_OFFSET))(this);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void set_ApplyAnimatorIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_SET_APPLYANIMATORIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_GET_LENGTH_OFFSET))(this);
		}

		::System::Void set_Clip(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_SET_CLIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ApplyFootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_SET_APPLYFOOTIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ApplyFootIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_GET_APPLYFOOTIK_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_DESTROY_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_AverageVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_GET_AVERAGEVELOCITY_OFFSET))(this);
		}

		::System::Void CreatePlayable(::UnityEngine::Playables::Playable& E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable&))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_CREATEPLAYABLE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::UnityEngine::Object* get_MainObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_GET_MAINOBJECT_OFFSET))(this);
		}

		::System::Void set_MainObject(::UnityEngine::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_SET_MAINOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AnimationClip* get_Clip()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_GET_CLIP_OFFSET))(this);
		}

		::System::Boolean get_IsLooping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPSTATE_GET_ISLOOPING_OFFSET))(this);
		}
	};
}
