#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerNode.h"
#include "unitysdk/Animancer/FadeMode.h"
#include "unitysdk/Animancer/FastEnumerator_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace Animancer { class ClipState; }
namespace Animancer { class IPlayableWrapper; }
namespace Animancer { class ITransition; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class AvatarMask; }

#define ANIMANCER_ANIMANCERLAYER_ADDCHILD_OFFSET UNITYSDK_OFFSET(0x619C2A0)
#define ANIMANCER_ANIMANCERLAYER_APPENDDETAILS_OFFSET UNITYSDK_OFFSET(0x619E810)
#define ANIMANCER_ANIMANCERLAYER_CREATEIFNEW_1_OFFSET UNITYSDK_OFFSET(0x619F970)
#define ANIMANCER_ANIMANCERLAYER_CREATEIFNEW_2_OFFSET UNITYSDK_OFFSET(0x619FDE0)
#define ANIMANCER_ANIMANCERLAYER_CREATEIFNEW_3_OFFSET UNITYSDK_OFFSET(0x619FFF0)
#define ANIMANCER_ANIMANCERLAYER_CREATEIFNEW_OFFSET UNITYSDK_OFFSET(0x619F110)
#define ANIMANCER_ANIMANCERLAYER_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61A1130)
#define ANIMANCER_ANIMANCERLAYER_CREATESTATE_1_OFFSET UNITYSDK_OFFSET(0x619D620)
#define ANIMANCER_ANIMANCERLAYER_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x619D480)
#define ANIMANCER_ANIMANCERLAYER_DESTROYSTATES_OFFSET UNITYSDK_OFFSET(0x619E2E0)
#define ANIMANCER_ANIMANCERLAYER_EVALUATEFADEMODE_OFFSET UNITYSDK_OFFSET(0x619DE90)
#define ANIMANCER_ANIMANCERLAYER_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61A0D50)
#define ANIMANCER_ANIMANCERLAYER_GETCHILD_OFFSET UNITYSDK_OFFSET(0x61A10E0)
#define ANIMANCER_ANIMANCERLAYER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x619BE70)
#define ANIMANCER_ANIMANCERLAYER_GETORCREATESTATE_1_OFFSET UNITYSDK_OFFSET(0x619E540)
#define ANIMANCER_ANIMANCERLAYER_GETORCREATESTATE_2_OFFSET UNITYSDK_OFFSET(0x619F240)
#define ANIMANCER_ANIMANCERLAYER_GETORCREATESTATE_3_OFFSET UNITYSDK_OFFSET(0x619E170)
#define ANIMANCER_ANIMANCERLAYER_GETORCREATESTATE_OFFSET UNITYSDK_OFFSET(0x619BEC0)
#define ANIMANCER_ANIMANCERLAYER_GETORCREATEWEIGHTLESSSTATE_OFFSET UNITYSDK_OFFSET(0x619CC00)
#define ANIMANCER_ANIMANCERLAYER_GETSTATE_OFFSET UNITYSDK_OFFSET(0x619C000)
#define ANIMANCER_ANIMANCERLAYER_GETTOTALWEIGHT_OFFSET UNITYSDK_OFFSET(0x619E770)
#define ANIMANCER_ANIMANCERLAYER_GET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61A0150)
#define ANIMANCER_ANIMANCERLAYER_GET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x619FFE0)
#define ANIMANCER_ANIMANCERLAYER_GET_AVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0x619FBC0)
#define ANIMANCER_ANIMANCERLAYER_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x619D6C0)
#define ANIMANCER_ANIMANCERLAYER_GET_COMMANDCOUNT_OFFSET UNITYSDK_OFFSET(0x619F2F0)
#define ANIMANCER_ANIMANCERLAYER_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x619F3D0)
#define ANIMANCER_ANIMANCERLAYER_GET_ISADDITIVE_OFFSET UNITYSDK_OFFSET(0x619C450)
#define ANIMANCER_ANIMANCERLAYER_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x619F920)
#define ANIMANCER_ANIMANCERLAYER_GET_KEEPCHILDRENCONNECTED_OFFSET UNITYSDK_OFFSET(0x619FD20)
#define ANIMANCER_ANIMANCERLAYER_GET_LAYER_OFFSET UNITYSDK_OFFSET(0x619C800)
#define ANIMANCER_ANIMANCERLAYER_GET_MAXCLONECOUNT_OFFSET UNITYSDK_OFFSET(0x61A0C90)
#define ANIMANCER_ANIMANCERLAYER_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x61A11F0)
#define ANIMANCER_ANIMANCERLAYER_GET_WEIGHTLESSTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x619D6E0)
#define ANIMANCER_ANIMANCERLAYER_ISANYSTATEPLAYING_OFFSET UNITYSDK_OFFSET(0x619C810)
#define ANIMANCER_ANIMANCERLAYER_ISPLAYINGANDNOTENDING_OFFSET UNITYSDK_OFFSET(0x619F3B0)
#define ANIMANCER_ANIMANCERLAYER_ISPLAYINGCLIP_OFFSET UNITYSDK_OFFSET(0x61A1200)
#define ANIMANCER_ANIMANCERLAYER_ONADDCHILD_OFFSET UNITYSDK_OFFSET(0x61A0A50)
#define ANIMANCER_ANIMANCERLAYER_ONREMOVECHILD_OFFSET UNITYSDK_OFFSET(0x61A0160)
#define ANIMANCER_ANIMANCERLAYER_ONSTARTFADE_OFFSET UNITYSDK_OFFSET(0x61A0CC0)
#define ANIMANCER_ANIMANCERLAYER_PLAY_1_OFFSET UNITYSDK_OFFSET(0x619D710)
#define ANIMANCER_ANIMANCERLAYER_PLAY_2_OFFSET UNITYSDK_OFFSET(0x619F300)
#define ANIMANCER_ANIMANCERLAYER_PLAY_3_OFFSET UNITYSDK_OFFSET(0x619CA00)
#define ANIMANCER_ANIMANCERLAYER_PLAY_4_OFFSET UNITYSDK_OFFSET(0x619DD10)
#define ANIMANCER_ANIMANCERLAYER_PLAY_5_OFFSET UNITYSDK_OFFSET(0x61A0990)
#define ANIMANCER_ANIMANCERLAYER_PLAY_OFFSET UNITYSDK_OFFSET(0x619C890)
#define ANIMANCER_ANIMANCERLAYER_SETMASK_OFFSET UNITYSDK_OFFSET(0x619F700)
#define ANIMANCER_ANIMANCERLAYER_SET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x619F460)
#define ANIMANCER_ANIMANCERLAYER_SET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x619CB30)
#define ANIMANCER_ANIMANCERLAYER_SET_COMMANDCOUNT_OFFSET UNITYSDK_OFFSET(0x619CAB0)
#define ANIMANCER_ANIMANCERLAYER_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x619E230)
#define ANIMANCER_ANIMANCERLAYER_SET_ISADDITIVE_OFFSET UNITYSDK_OFFSET(0x619F410)
#define ANIMANCER_ANIMANCERLAYER_SET_MAXCLONECOUNT_OFFSET UNITYSDK_OFFSET(0x619F3E0)
#define ANIMANCER_ANIMANCERLAYER_SET_WEIGHTLESSTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x619FFA0)
#define ANIMANCER_ANIMANCERLAYER_STOP_OFFSET UNITYSDK_OFFSET(0x619F750)
#define ANIMANCER_ANIMANCERLAYER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x619F530)
#define ANIMANCER_ANIMANCERLAYER_TRYPLAY_1_OFFSET UNITYSDK_OFFSET(0x61A1010)
#define ANIMANCER_ANIMANCERLAYER_TRYPLAY_OFFSET UNITYSDK_OFFSET(0x619FD40)
#define ANIMANCER_ANIMANCERLAYER__CCTOR_OFFSET UNITYSDK_OFFSET(0x619FD00)
#define ANIMANCER_ANIMANCERLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x619E3B0)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerLayer_TypeDefinitionIndex = 57989;

	class AnimancerLayer : public ::Animancer::AnimancerNode
	{
	public:
		static ::System::Int32* StaticGet__MaxCloneCount_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AnimancerLayer_TypeDefinitionIndex)->GetStaticField(0x29C, 1);
		}
		static ::System::Single* StaticGet__WeightlessThreshold_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(AnimancerLayer_TypeDefinitionIndex)->GetStaticField(0x2A0, 1);
		}
		::Animancer::AnimancerState* _CurrentState; // 0x48
		::System::Collections::Generic::List_1<::Animancer::AnimancerState*>* States; // 0x50
		::System::Boolean _ApplyFootIK; // 0x58
		::System::Boolean _ApplyAnimatorIK; // 0x59
		::System::Byte _padding0[0x2];
		::System::Int32 _CommandCount_k__BackingField; // 0x5C

		::System::Void _ctor(::Animancer::AnimancerPlayable* BC540AF61DCC47B7, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER__CTOR_OFFSET))(this, BC540AF61DCC47B7, A49D34EC4D431153);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER__CCTOR_OFFSET))();
		}

		::Animancer::FastEnumerator_1<::Animancer::AnimancerState*> GetEnumerator()
		{
			return ((::Animancer::FastEnumerator_1<::Animancer::AnimancerState*>(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETENUMERATOR_OFFSET))(this);
		}

		::Animancer::AnimancerState* GetOrCreateState(::Animancer::ITransition* ED6FD90CF2D69CD1)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETORCREATESTATE_OFFSET))(this, ED6FD90CF2D69CD1);
		}

		::System::Boolean get_IsAdditive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_ISADDITIVE_OFFSET))(this);
		}

		::System::Void AddChild(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_ADDCHILD_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::Animancer::AnimancerLayer* get_Layer()
		{
			return ((::Animancer::AnimancerLayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_LAYER_OFFSET))(this);
		}

		::System::Boolean IsAnyStatePlaying()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_ISANYSTATEPLAYING_OFFSET))(this);
		}

		::Animancer::AnimancerState* Play(::Animancer::ITransition* ED6FD90CF2D69CD1)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_PLAY_OFFSET))(this, ED6FD90CF2D69CD1);
		}

		::System::Void set_CommandCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_SET_COMMANDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* GetState(::System::Object*& A4976DFCF4542F84)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETSTATE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_ApplyFootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_SET_APPLYFOOTIK_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* GetOrCreateWeightlessState(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETORCREATEWEIGHTLESSSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::Animancer::ClipState* CreateState(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::ClipState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_CREATESTATE_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Int32 get_ChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_CHILDCOUNT_OFFSET))(this);
		}

		static ::System::Single get_WeightlessThreshold()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_WEIGHTLESSTHRESHOLD_OFFSET))();
		}

		::Animancer::AnimancerState* Play_1(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerState*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_PLAY_1_OFFSET))(this, E4A1E691C4AF0F81, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Void DestroyStates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_DESTROYSTATES_OFFSET))(this);
		}

		::Animancer::AnimancerState* GetOrCreateState_1(::System::Object* A4976DFCF4542F84, ::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Boolean B3A458CCF41C83DD)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*, ::UnityEngine::AnimationClip*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETORCREATESTATE_1_OFFSET))(this, A4976DFCF4542F84, EB780E04E31A524D, B3A458CCF41C83DD);
		}

		::System::Single GetTotalWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETTOTALWEIGHT_OFFSET))(this);
		}

		::System::Void AppendDetails(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_APPENDDETAILS_OFFSET))(this, A2844BA7B3ADC246, E4ED45A279B62AB2);
		}

		::System::Void CreateIfNew(::UnityEngine::AnimationClip* E9B7AA2E3BA102E9, ::UnityEngine::AnimationClip* FF73DD6788D3F228)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_CREATEIFNEW_OFFSET))(this, E9B7AA2E3BA102E9, FF73DD6788D3F228);
		}

		::System::Int32 get_CommandCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_COMMANDCOUNT_OFFSET))(this);
		}

		::Animancer::AnimancerState* Play_2(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_PLAY_2_OFFSET))(this, EB780E04E31A524D);
		}

		::Animancer::AnimancerState* Play_3(::Animancer::ITransition* ED6FD90CF2D69CD1, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_PLAY_3_OFFSET))(this, ED6FD90CF2D69CD1, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Boolean IsPlayingAndNotEnding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_ISPLAYINGANDNOTENDING_OFFSET))(this);
		}

		::Animancer::AnimancerState* get_CurrentState()
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_CURRENTSTATE_OFFSET))(this);
		}

		static ::System::Void set_MaxCloneCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_SET_MAXCLONECOUNT_OFFSET))(E195662459BB85EA);
		}

		::System::Void set_IsAdditive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_SET_ISADDITIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ApplyAnimatorIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_SET_APPLYANIMATORIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EvaluateFadeMode(::Animancer::FadeMode AD0883B4E44D676B, ::Animancer::AnimancerState*& E4A1E691C4AF0F81, ::System::Single& BDCE6A047C56C564, ::System::Single& BE1BFC9B36323985)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::FadeMode, ::Animancer::AnimancerState*&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_EVALUATEFADEMODE_OFFSET))(this, AD0883B4E44D676B, E4A1E691C4AF0F81, BDCE6A047C56C564, BE1BFC9B36323985);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_TOSTRING_OFFSET))(this);
		}

		::System::Void set_CurrentState(::Animancer::AnimancerState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_SET_CURRENTSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* Play_4(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_PLAY_4_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SetMask(::UnityEngine::AvatarMask* FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AvatarMask*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_SETMASK_OFFSET))(this, FA69CB9DC0515936);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_STOP_OFFSET))(this);
		}

		::Animancer::AnimancerState* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void CreateIfNew_1(::UnityEngine::AnimationClip* E9B7AA2E3BA102E9, ::UnityEngine::AnimationClip* FF73DD6788D3F228, ::UnityEngine::AnimationClip* A2189A762AF625D9, ::UnityEngine::AnimationClip* F37C8E7E897C00F0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_CREATEIFNEW_1_OFFSET))(this, E9B7AA2E3BA102E9, FF73DD6788D3F228, A2189A762AF625D9, F37C8E7E897C00F0);
		}

		::Animancer::AnimancerState* GetOrCreateState_2(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Boolean B3A458CCF41C83DD)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETORCREATESTATE_2_OFFSET))(this, EB780E04E31A524D, B3A458CCF41C83DD);
		}

		::Animancer::AnimancerState* GetOrCreateState_3(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETORCREATESTATE_3_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::UnityEngine::Vector3 get_AverageVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_AVERAGEVELOCITY_OFFSET))(this);
		}

		::System::Boolean get_KeepChildrenConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_KEEPCHILDRENCONNECTED_OFFSET))(this);
		}

		::Animancer::AnimancerState* TryPlay(::System::Object* A4976DFCF4542F84)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_TRYPLAY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void CreateIfNew_2(::UnityEngine::AnimationClip* E9B7AA2E3BA102E9, ::UnityEngine::AnimationClip* FF73DD6788D3F228, ::UnityEngine::AnimationClip* A2189A762AF625D9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_CREATEIFNEW_2_OFFSET))(this, E9B7AA2E3BA102E9, FF73DD6788D3F228, A2189A762AF625D9);
		}

		static ::System::Void set_WeightlessThreshold(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_SET_WEIGHTLESSTHRESHOLD_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean get_ApplyFootIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_APPLYFOOTIK_OFFSET))(this);
		}

		::System::Void CreateIfNew_3(::Il2CppArray<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_CREATEIFNEW_3_OFFSET))(this, B300C5D496760898);
		}

		::System::Boolean get_ApplyAnimatorIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_APPLYANIMATORIK_OFFSET))(this);
		}

		::System::Void OnRemoveChild(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_ONREMOVECHILD_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::Animancer::AnimancerState* Play_5(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_PLAY_5_OFFSET))(this, EB780E04E31A524D, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::System::Void OnAddChild(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_ONADDCHILD_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::System::Int32 get_MaxCloneCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_MAXCLONECOUNT_OFFSET))();
		}

		::System::Void OnStartFade()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_ONSTARTFADE_OFFSET))(this);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::Animancer::ClipState* CreateState_1(::System::Object* A4976DFCF4542F84, ::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::ClipState*(*)(::PVOID, ::System::Object*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_CREATESTATE_1_OFFSET))(this, A4976DFCF4542F84, EB780E04E31A524D);
		}

		::Animancer::AnimancerState* TryPlay_1(::System::Object* A4976DFCF4542F84, ::System::Single BDCE6A047C56C564, ::Animancer::FadeMode AD0883B4E44D676B)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*, ::System::Single, ::Animancer::FadeMode))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_TRYPLAY_1_OFFSET))(this, A4976DFCF4542F84, BDCE6A047C56C564, AD0883B4E44D676B);
		}

		::Animancer::AnimancerState* GetChild(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GETCHILD_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void CreatePlayable(::UnityEngine::Playables::Playable& E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_CREATEPLAYABLE_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::Animancer::IPlayableWrapper* get_Parent()
		{
			return ((::Animancer::IPlayableWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_GET_PARENT_OFFSET))(this);
		}

		::System::Boolean IsPlayingClip(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERLAYER_ISPLAYINGCLIP_OFFSET))(this, EB780E04E31A524D);
		}
	};
}
