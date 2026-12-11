#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerComponent_DisableAction.h"
#include "unitysdk/Animancer/FadeMode.h"
#include "unitysdk/UnityEngine/AnimatorUpdateMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace Animancer { class AnimancerLayer; }
namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerPlayable_LayerList; }
namespace Animancer { class AnimancerPlayable_StateDictionary; }
namespace Animancer { class AnimancerState; }
namespace Animancer { class IHasKey; }
namespace Animancer { class ITransition; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define ANIMANCER_ANIMANCERCOMPONENT_ANIMANCER_IANIMANCERCOMPONENT_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x61A9F60)
#define ANIMANCER_ANIMANCERCOMPONENT_ANIMANCER_IANIMANCERCOMPONENT_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x61AAA00)
#define ANIMANCER_ANIMANCERCOMPONENT_ANIMANCER_IANIMANCERCOMPONENT_GET_RESETONDISABLE_OFFSET UNITYSDK_OFFSET(0x61AB310)
#define ANIMANCER_ANIMANCERCOMPONENT_EVALUATE_1_OFFSET UNITYSDK_OFFSET(0x61AA790)
#define ANIMANCER_ANIMANCERCOMPONENT_EVALUATE_OFFSET UNITYSDK_OFFSET(0x61A9690)
#define ANIMANCER_ANIMANCERCOMPONENT_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61A97C0)
#define ANIMANCER_ANIMANCERCOMPONENT_GETANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61AABC0)
#define ANIMANCER_ANIMANCERCOMPONENT_GETKEY_OFFSET UNITYSDK_OFFSET(0x61A98C0)
#define ANIMANCER_ANIMANCERCOMPONENT_GET_ACTIONONDISABLE_OFFSET UNITYSDK_OFFSET(0x61AB550)
#define ANIMANCER_ANIMANCERCOMPONENT_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x61AAD10)
#define ANIMANCER_ANIMANCERCOMPONENT_GET_ISPLAYABLEINITIALIZED_OFFSET UNITYSDK_OFFSET(0x61A9820)
#define ANIMANCER_ANIMANCERCOMPONENT_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0x61AA6B0)
#define ANIMANCER_ANIMANCERCOMPONENT_GET_PLAYABLE_OFFSET UNITYSDK_OFFSET(0x61A9890)
#define ANIMANCER_ANIMANCERCOMPONENT_GET_STATES_OFFSET UNITYSDK_OFFSET(0x61A16E0)
#define ANIMANCER_ANIMANCERCOMPONENT_GET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x61A9870)
#define ANIMANCER_ANIMANCERCOMPONENT_INITIALIZEPLAYABLE_1_OFFSET UNITYSDK_OFFSET(0x61AB560)
#define ANIMANCER_ANIMANCERCOMPONENT_INITIALIZEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61A98D0)
#define ANIMANCER_ANIMANCERCOMPONENT_ISPLAYINGCLIP_OFFSET UNITYSDK_OFFSET(0x61AB220)
#define ANIMANCER_ANIMANCERCOMPONENT_ISPLAYING_1_OFFSET UNITYSDK_OFFSET(0x61AA090)
#define ANIMANCER_ANIMANCERCOMPONENT_ISPLAYING_2_OFFSET UNITYSDK_OFFSET(0x61AA1D0)
#define ANIMANCER_ANIMANCERCOMPONENT_ISPLAYING_3_OFFSET UNITYSDK_OFFSET(0x61AB030)
#define ANIMANCER_ANIMANCERCOMPONENT_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x61A9E20)
#define ANIMANCER_ANIMANCERCOMPONENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x61AA7F0)
#define ANIMANCER_ANIMANCERCOMPONENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x61AAD20)
#define ANIMANCER_ANIMANCERCOMPONENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x61AB6F0)
#define ANIMANCER_ANIMANCERCOMPONENT_ONINITIALIZEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61AA8C0)
#define ANIMANCER_ANIMANCERCOMPONENT_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0x61A9F80)
#define ANIMANCER_ANIMANCERCOMPONENT_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x61AA200)
#define ANIMANCER_ANIMANCERCOMPONENT_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x61AB740)
#define ANIMANCER_ANIMANCERCOMPONENT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x61AA8D0)
#define ANIMANCER_ANIMANCERCOMPONENT_PLAY_1_OFFSET UNITYSDK_OFFSET(0x61AAA10)
#define ANIMANCER_ANIMANCERCOMPONENT_PLAY_2_OFFSET UNITYSDK_OFFSET(0x61AAA90)
#define ANIMANCER_ANIMANCERCOMPONENT_PLAY_3_OFFSET UNITYSDK_OFFSET(0x61AB320)
#define ANIMANCER_ANIMANCERCOMPONENT_PLAY_4_OFFSET UNITYSDK_OFFSET(0x61AB430)
#define ANIMANCER_ANIMANCERCOMPONENT_PLAY_5_OFFSET UNITYSDK_OFFSET(0x61AB690)
#define ANIMANCER_ANIMANCERCOMPONENT_PLAY_OFFSET UNITYSDK_OFFSET(0x61AA400)
#define ANIMANCER_ANIMANCERCOMPONENT_SET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x61AA900)
#define ANIMANCER_ANIMANCERCOMPONENT_SET_UPDATEMODE_OFFSET UNITYSDK_OFFSET(0x61AB1A0)
#define ANIMANCER_ANIMANCERCOMPONENT_STOP_1_OFFSET UNITYSDK_OFFSET(0x61AA6E0)
#define ANIMANCER_ANIMANCERCOMPONENT_STOP_2_OFFSET UNITYSDK_OFFSET(0x61AA880)
#define ANIMANCER_ANIMANCERCOMPONENT_STOP_3_OFFSET UNITYSDK_OFFSET(0x61AAE90)
#define ANIMANCER_ANIMANCERCOMPONENT_STOP_OFFSET UNITYSDK_OFFSET(0x61A9CD0)
#define ANIMANCER_ANIMANCERCOMPONENT_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x61A9F70)
#define ANIMANCER_ANIMANCERCOMPONENT_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x61AA610)
#define ANIMANCER_ANIMANCERCOMPONENT_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x61AB890)
#define ANIMANCER_ANIMANCERCOMPONENT_TRYGETANIMATOR_OFFSET UNITYSDK_OFFSET(0x61A9A40)
#define ANIMANCER_ANIMANCERCOMPONENT_TRYPLAY_1_OFFSET UNITYSDK_OFFSET(0x61AAED0)
#define ANIMANCER_ANIMANCERCOMPONENT_TRYPLAY_OFFSET UNITYSDK_OFFSET(0x61AA320)
#define ANIMANCER_ANIMANCERCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x61AB000)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerComponent_TypeDefinitionIndex = 58029;

	class AnimancerComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 DefaultExecutionOrder = -0x1388; // 0x0
		::UnityEngine::Animator* _Animator; // 0x20
		::Animancer::AnimancerPlayable* _Playable; // 0x28
		::Animancer::AnimancerComponent_DisableAction _ActionOnDisable; // 0x30
		::System::Boolean _lightweightSuspended; // 0x34
		::System::Boolean _lightweightAnimatorWasEnabled; // 0x35
		::System::Boolean _lightweightGraphWasPlaying; // 0x36

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::UnityEngine::AnimatorUpdateMode get_UpdateMode()
		{
			return ((::UnityEngine::AnimatorUpdateMode(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GET_UPDATEMODE_OFFSET))(this);
		}

		::System::Void Evaluate(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_EVALUATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Object* GetKey(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Object*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GETKEY_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void InitializePlayable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_INITIALIZEPLAYABLE_OFFSET))(this);
		}

		::Animancer::AnimancerState* Stop(::Animancer::IHasKey* E1961BE851C84D96)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::IHasKey*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_STOP_OFFSET))(this, E1961BE851C84D96);
		}

		::System::Boolean IsPlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ISPLAYING_OFFSET))(this);
		}

		::System::Boolean Animancer_IAnimancerComponent_get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ANIMANCER_IANIMANCERCOMPONENT_GET_ENABLED_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void OnLightweightActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ONLIGHTWEIGHTACTIVATE_OFFSET))(this);
		}

		::System::Boolean IsPlaying_1(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ISPLAYING_1_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Boolean IsPlaying_2(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ISPLAYING_2_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void OnLightweightDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ONLIGHTWEIGHTDEACTIVATE_OFFSET))(this);
		}

		::Animancer::AnimancerState* TryPlay(::System::Object* A4976DFCF4542F84)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_TRYPLAY_OFFSET))(this, A4976DFCF4542F84);
		}

		::Animancer::AnimancerState* Play(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_PLAY_OFFSET))(this, EB780E04E31A524D, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Boolean System_Collections_IEnumerator_MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::Animancer::AnimancerPlayable_LayerList* get_Layers()
		{
			return ((::Animancer::AnimancerPlayable_LayerList*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GET_LAYERS_OFFSET))(this);
		}

		::Animancer::AnimancerState* Stop_1(::System::Object* A4976DFCF4542F84)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_STOP_1_OFFSET))(this, A4976DFCF4542F84);
		}

		::Animancer::AnimancerPlayable_StateDictionary* get_States()
		{
			return ((::Animancer::AnimancerPlayable_StateDictionary*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GET_STATES_OFFSET))(this);
		}

		::System::Void Evaluate_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_EVALUATE_1_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ONDESTROY_OFFSET))(this);
		}

		::Animancer::AnimancerState* Stop_2(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_STOP_2_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Void OnInitializePlayable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ONINITIALIZEPLAYABLE_OFFSET))(this);
		}

		static ::Animancer::AnimancerPlayable* op_Implicit(::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
		{
			return ((::Animancer::AnimancerPlayable*(*)(::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_OP_IMPLICIT_OFFSET))(AC6A9A98B835CDC8);
		}

		::System::Void set_Animator(::UnityEngine::Animator* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_SET_ANIMATOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::GameObject* Animancer_IAnimancerComponent_get_gameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ANIMANCER_IANIMANCERCOMPONENT_GET_GAMEOBJECT_OFFSET))(this);
		}

		::Animancer::AnimancerState* Play_1(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_PLAY_1_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::Animancer::AnimancerState* Play_2(::Animancer::ITransition* ED6FD90CF2D69CD1, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_PLAY_2_OFFSET))(this, ED6FD90CF2D69CD1, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Void GetAnimationClips(::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GETANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::UnityEngine::Animator* get_Animator()
		{
			return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GET_ANIMATOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ONDISABLE_OFFSET))(this);
		}

		::Animancer::AnimancerState* TryPlay_1(::System::Object* A4976DFCF4542F84, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_TRYPLAY_1_OFFSET))(this, A4976DFCF4542F84, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Boolean get_IsPlayableInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GET_ISPLAYABLEINITIALIZED_OFFSET))(this);
		}

		::System::Boolean IsPlaying_3(::Animancer::IHasKey* E1961BE851C84D96)
		{
			return ((::System::Boolean(*)(::PVOID, ::Animancer::IHasKey*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ISPLAYING_3_OFFSET))(this, E1961BE851C84D96);
		}

		::System::Void set_UpdateMode(::UnityEngine::AnimatorUpdateMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimatorUpdateMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_SET_UPDATEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsPlayingClip(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ISPLAYINGCLIP_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Boolean Animancer_IAnimancerComponent_get_ResetOnDisable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ANIMANCER_IANIMANCERCOMPONENT_GET_RESETONDISABLE_OFFSET))(this);
		}

		::Animancer::AnimancerState* Play_3(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_PLAY_3_OFFSET))(this, EB780E04E31A524D);
		}

		::Animancer::AnimancerState* Play_4(::Animancer::ITransition* ED6FD90CF2D69CD1)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_PLAY_4_OFFSET))(this, ED6FD90CF2D69CD1);
		}

		::Animancer::AnimancerComponent_DisableAction& get_ActionOnDisable()
		{
			return ((::Animancer::AnimancerComponent_DisableAction&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GET_ACTIONONDISABLE_OFFSET))(this);
		}

		::System::Void InitializePlayable_1(::Animancer::AnimancerPlayable* E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_INITIALIZEPLAYABLE_1_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::Animancer::AnimancerState* Play_5(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerState*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_PLAY_5_OFFSET))(this, E4A1E691C4AF0F81, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_ONENABLE_OFFSET))(this);
		}

		::System::Boolean TryGetAnimator()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_TRYGETANIMATOR_OFFSET))(this);
		}

		::Animancer::AnimancerPlayable* get_Playable()
		{
			return ((::Animancer::AnimancerPlayable*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_GET_PLAYABLE_OFFSET))(this);
		}

		static ::Animancer::AnimancerLayer* op_Implicit_1(::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
		{
			return ((::Animancer::AnimancerLayer*(*)(::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_OP_IMPLICIT_1_OFFSET))(AC6A9A98B835CDC8);
		}

		::System::Void Stop_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_STOP_3_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERCOMPONENT_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}
	};
}
