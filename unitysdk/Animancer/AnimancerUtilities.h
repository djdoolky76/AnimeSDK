#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"
#include "unitysdk/UnityEngine/Animations/TransformStreamHandle.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerNode; }
namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace Animancer { class IAnimationClipCollection; }
namespace Animancer { class ITransition; }
namespace Animancer { class ITransitionDetailed; }
namespace Animancer { template <typename T> class MixerState_1; }
namespace System { class String; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AnimatorControllerParameter; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class IAnimationClipSource; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableAsset; }

#define ANIMANCER_ANIMANCERUTILITIES_ASSERT_OFFSET UNITYSDK_OFFSET(0x61A38E0)
#define ANIMANCER_ANIMANCERUTILITIES_CALCULATETHRESHOLDSFROMAVERAGEVELOCITYXZ_OFFSET UNITYSDK_OFFSET(0x61A40D0)
#define ANIMANCER_ANIMANCERUTILITIES_CONVERTTOTRANSFORMSTREAMHANDLES_OFFSET UNITYSDK_OFFSET(0x61A3F20)
#define ANIMANCER_ANIMANCERUTILITIES_COPYPARAMETERVALUE_1_OFFSET UNITYSDK_OFFSET(0x61A4AF0)
#define ANIMANCER_ANIMANCERUTILITIES_COPYPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61A3D90)
#define ANIMANCER_ANIMANCERUTILITIES_CREATESTATEANDAPPLY_OFFSET UNITYSDK_OFFSET(0x61A4E50)
#define ANIMANCER_ANIMANCERUTILITIES_EDITMODEPLAY_OFFSET UNITYSDK_OFFSET(0x61A3B40)
#define ANIMANCER_ANIMANCERUTILITIES_EDITMODESAMPLEANIMATION_OFFSET UNITYSDK_OFFSET(0x61A4AE0)
#define ANIMANCER_ANIMANCERUTILITIES_GATHERFROMASSET_OFFSET UNITYSDK_OFFSET(0x61A1960)
#define ANIMANCER_ANIMANCERUTILITIES_GATHERFROMSOURCE_1_OFFSET UNITYSDK_OFFSET(0x61A4660)
#define ANIMANCER_ANIMANCERUTILITIES_GATHERFROMSOURCE_2_OFFSET UNITYSDK_OFFSET(0x61A49E0)
#define ANIMANCER_ANIMANCERUTILITIES_GATHERFROMSOURCE_OFFSET UNITYSDK_OFFSET(0x61A0D60)
#define ANIMANCER_ANIMANCERUTILITIES_GATHERFROMTRACKS_OFFSET UNITYSDK_OFFSET(0x61A1B70)
#define ANIMANCER_ANIMANCERUTILITIES_GATHER_1_OFFSET UNITYSDK_OFFSET(0x61A2810)
#define ANIMANCER_ANIMANCERUTILITIES_GATHER_2_OFFSET UNITYSDK_OFFSET(0x61A4200)
#define ANIMANCER_ANIMANCERUTILITIES_GATHER_OFFSET UNITYSDK_OFFSET(0x61A26F0)
#define ANIMANCER_ANIMANCERUTILITIES_GETPARAMETERVALUE_1_OFFSET UNITYSDK_OFFSET(0x61A4F50)
#define ANIMANCER_ANIMANCERUTILITIES_GETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61A3580)
#define ANIMANCER_ANIMANCERUTILITIES_GETWRAPPEDOBJECT_OFFSET UNITYSDK_OFFSET(0x61A3B50)
#define ANIMANCER_ANIMANCERUTILITIES_HASEVENT_1_OFFSET UNITYSDK_OFFSET(0x61A57E0)
#define ANIMANCER_ANIMANCERUTILITIES_HASEVENT_OFFSET UNITYSDK_OFFSET(0x61A44A0)
#define ANIMANCER_ANIMANCERUTILITIES_ISFINITE_1_OFFSET UNITYSDK_OFFSET(0x61A38F0)
#define ANIMANCER_ANIMANCERUTILITIES_ISFINITE_2_OFFSET UNITYSDK_OFFSET(0x61A5180)
#define ANIMANCER_ANIMANCERUTILITIES_ISFINITE_OFFSET UNITYSDK_OFFSET(0x61A26D0)
#define ANIMANCER_ANIMANCERUTILITIES_ISVALID_1_OFFSET UNITYSDK_OFFSET(0x61A3A60)
#define ANIMANCER_ANIMANCERUTILITIES_ISVALID_2_OFFSET UNITYSDK_OFFSET(0x61A3BE0)
#define ANIMANCER_ANIMANCERUTILITIES_ISVALID_OFFSET UNITYSDK_OFFSET(0x61A29B0)
#define ANIMANCER_ANIMANCERUTILITIES_REMOVEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61A51B0)
#define ANIMANCER_ANIMANCERUTILITIES_ROUND_1_OFFSET UNITYSDK_OFFSET(0x61A2990)
#define ANIMANCER_ANIMANCERUTILITIES_ROUND_OFFSET UNITYSDK_OFFSET(0x61A2950)
#define ANIMANCER_ANIMANCERUTILITIES_SETDIRTY_OFFSET UNITYSDK_OFFSET(0x61A3940)
#define ANIMANCER_ANIMANCERUTILITIES_SETPARAMETERVALUE_1_OFFSET UNITYSDK_OFFSET(0x61A2F00)
#define ANIMANCER_ANIMANCERUTILITIES_SETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61A2A80)
#define ANIMANCER_ANIMANCERUTILITIES_TOSTRINGORNULL_OFFSET UNITYSDK_OFFSET(0x61A3950)
#define ANIMANCER_ANIMANCERUTILITIES_TRYGETAVERAGEANGULARSPEED_OFFSET UNITYSDK_OFFSET(0x61A56E0)
#define ANIMANCER_ANIMANCERUTILITIES_TRYGETAVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0x61A3790)
#define ANIMANCER_ANIMANCERUTILITIES_TRYGETFRAMERATE_OFFSET UNITYSDK_OFFSET(0x61A4790)
#define ANIMANCER_ANIMANCERUTILITIES_TRYGETISLOOPING_OFFSET UNITYSDK_OFFSET(0x61A3C80)
#define ANIMANCER_ANIMANCERUTILITIES_TRYGETLENGTH_OFFSET UNITYSDK_OFFSET(0x61A36A0)
#define ANIMANCER_ANIMANCERUTILITIES_WRAP01_OFFSET UNITYSDK_OFFSET(0x61A3910)
#define ANIMANCER_ANIMANCERUTILITIES_WRAP_OFFSET UNITYSDK_OFFSET(0x61A4630)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerUtilities_TypeDefinitionIndex = 57992;

	class AnimancerUtilities : public ::System::Object
	{
	public:
		// static const ::System::Boolean IsAnimancerPro = 0x1; // 0x0

		static ::System::Void GatherFromAsset(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898, ::UnityEngine::Playables::PlayableAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*, ::UnityEngine::Playables::PlayableAsset*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GATHERFROMASSET_OFFSET))(B300C5D496760898, F01894C7D94557FD);
		}

		static ::System::Boolean IsFinite(::System::Double E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Double))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ISFINITE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Gather(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898, ::System::Collections::Generic::IList_1<::UnityEngine::AnimationClip*>* F15A89783CE32E26)
		{
			return ((::System::Void(*)(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*, ::System::Collections::Generic::IList_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GATHER_OFFSET))(B300C5D496760898, F15A89783CE32E26);
		}

		static ::System::Single Round(::System::Single E195662459BB85EA, ::System::Single FC95780278DF1963)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ROUND_OFFSET))(E195662459BB85EA, FC95780278DF1963);
		}

		static ::System::Boolean IsValid(::Animancer::ITransition* ED6FD90CF2D69CD1)
		{
			return ((::System::Boolean(*)(::Animancer::ITransition*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ISVALID_OFFSET))(ED6FD90CF2D69CD1);
		}

		static ::System::Void SetParameterValue(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorControllerParameter* A45CB6BAABFE5407, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Animator*, ::UnityEngine::AnimatorControllerParameter*, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_SETPARAMETERVALUE_OFFSET))(A8C06055CE674334, A45CB6BAABFE5407, E195662459BB85EA);
		}

		static ::System::Void SetParameterValue_1(::UnityEngine::Animations::AnimatorControllerPlayable E24F2F5AE57FDDE6, ::UnityEngine::AnimatorControllerParameter* A45CB6BAABFE5407, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Animations::AnimatorControllerPlayable, ::UnityEngine::AnimatorControllerParameter*, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_SETPARAMETERVALUE_1_OFFSET))(E24F2F5AE57FDDE6, A45CB6BAABFE5407, E195662459BB85EA);
		}

		static ::System::Object* GetParameterValue(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::AnimatorControllerParameter* A45CB6BAABFE5407)
		{
			return ((::System::Object*(*)(::UnityEngine::Animator*, ::UnityEngine::AnimatorControllerParameter*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GETPARAMETERVALUE_OFFSET))(A8C06055CE674334, A45CB6BAABFE5407);
		}

		static ::System::Boolean TryGetLength(::System::Object* A7A4F7F2ACFB9FEE, ::System::Single& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Single&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_TRYGETLENGTH_OFFSET))(A7A4F7F2ACFB9FEE, A766843D968F3F74);
		}

		static ::System::Boolean TryGetAverageVelocity(::System::Object* AA7AEB2E812F67B7, ::UnityEngine::Vector3& F03F4581CA0109D3)
		{
			return ((::System::Boolean(*)(::System::Object*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_TRYGETAVERAGEVELOCITY_OFFSET))(AA7AEB2E812F67B7, F03F4581CA0109D3);
		}

		static ::System::Void Assert(::System::Boolean FB8DE5CB89BC8E69, ::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ASSERT_OFFSET))(FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF);
		}

		static ::System::Boolean IsFinite_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ISFINITE_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Wrap01(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_WRAP01_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetDirty(::UnityEngine::Object* A729875DF9D84702)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_SETDIRTY_OFFSET))(A729875DF9D84702);
		}

		static ::System::Void GatherFromTracks(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898, ::System::Collections::IEnumerable* AA13125F09B71BC5)
		{
			return ((::System::Void(*)(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*, ::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GATHERFROMTRACKS_OFFSET))(B300C5D496760898, AA13125F09B71BC5);
		}

		static ::System::String* ToStringOrNull(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_TOSTRINGORNULL_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Boolean IsValid_1(::Animancer::AnimancerNode* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ISVALID_1_OFFSET))(B689296A1EA608B3);
		}

		static ::System::Void EditModePlay(::UnityEngine::AnimationClip* EB780E04E31A524D, ::UnityEngine::Component* E840D415314A6831)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationClip*, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_EDITMODEPLAY_OFFSET))(EB780E04E31A524D, E840D415314A6831);
		}

		static ::System::Object* GetWrappedObject(::System::Object* BFC363F784239FB2)
		{
			return ((::System::Object*(*)(::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GETWRAPPEDOBJECT_OFFSET))(BFC363F784239FB2);
		}

		static ::System::Boolean IsValid_2(::Animancer::ITransitionDetailed* ED6FD90CF2D69CD1)
		{
			return ((::System::Boolean(*)(::Animancer::ITransitionDetailed*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ISVALID_2_OFFSET))(ED6FD90CF2D69CD1);
		}

		static ::System::Boolean TryGetIsLooping(::System::Object* A7A4F7F2ACFB9FEE, ::System::Boolean& E046AECF45A00018)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_TRYGETISLOOPING_OFFSET))(A7A4F7F2ACFB9FEE, E046AECF45A00018);
		}

		static ::System::Single Round_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ROUND_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Gather_1(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898, ::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Void(*)(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GATHER_1_OFFSET))(B300C5D496760898, EB780E04E31A524D);
		}

		static ::System::Void CopyParameterValue(::UnityEngine::Animator* B1D856404709FF2D, ::UnityEngine::Animator* BCF5CA814E484E83, ::UnityEngine::AnimatorControllerParameter* A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::UnityEngine::Animator*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorControllerParameter*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_COPYPARAMETERVALUE_OFFSET))(B1D856404709FF2D, BCF5CA814E484E83, A45CB6BAABFE5407);
		}

		static ::Unity::Collections::NativeArray_1<::UnityEngine::Animations::TransformStreamHandle> ConvertToTransformStreamHandles(::System::Collections::Generic::IList_1<::UnityEngine::Transform*>* B40463BE9FE9EDD5, ::UnityEngine::Animator* A8C06055CE674334)
		{
			return ((::Unity::Collections::NativeArray_1<::UnityEngine::Animations::TransformStreamHandle>(*)(::System::Collections::Generic::IList_1<::UnityEngine::Transform*>*, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_CONVERTTOTRANSFORMSTREAMHANDLES_OFFSET))(B40463BE9FE9EDD5, A8C06055CE674334);
		}

		static ::System::Void CalculateThresholdsFromAverageVelocityXZ(::Animancer::MixerState_1<::UnityEngine::Vector2>* B02554AF90436A2E)
		{
			return ((::System::Void(*)(::Animancer::MixerState_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_CALCULATETHRESHOLDSFROMAVERAGEVELOCITYXZ_OFFSET))(B02554AF90436A2E);
		}

		static ::System::Void Gather_2(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::AnimationClip*>* F15A89783CE32E26)
		{
			return ((::System::Void(*)(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GATHER_2_OFFSET))(B300C5D496760898, F15A89783CE32E26);
		}

		static ::System::Boolean HasEvent(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::String* A6032F329CA67790)
		{
			return ((::System::Boolean(*)(::UnityEngine::AnimationClip*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_HASEVENT_OFFSET))(EB780E04E31A524D, A6032F329CA67790);
		}

		static ::System::Single Wrap(::System::Single E195662459BB85EA, ::System::Single A766843D968F3F74)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_WRAP_OFFSET))(E195662459BB85EA, A766843D968F3F74);
		}

		static ::System::Void GatherFromSource(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898, ::System::Collections::IEnumerable* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*, ::System::Collections::IEnumerable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GATHERFROMSOURCE_OFFSET))(B300C5D496760898, FF234AD3F764F6AB);
		}

		static ::System::Boolean TryGetFrameRate(::System::Object* ACE1A6A9A47AAE74, ::System::Single& E59613E4C829A3B0)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Single&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_TRYGETFRAMERATE_OFFSET))(ACE1A6A9A47AAE74, E59613E4C829A3B0);
		}

		static ::System::Boolean GatherFromSource_1(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898, ::System::Object* FF234AD3F764F6AB)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GATHERFROMSOURCE_1_OFFSET))(B300C5D496760898, FF234AD3F764F6AB);
		}

		static ::System::Void EditModeSampleAnimation(::UnityEngine::AnimationClip* EB780E04E31A524D, ::UnityEngine::Component* E840D415314A6831, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::UnityEngine::AnimationClip*, ::UnityEngine::Component*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_EDITMODESAMPLEANIMATION_OFFSET))(EB780E04E31A524D, E840D415314A6831, E593720934ACDA9A);
		}

		static ::System::Void CopyParameterValue_1(::UnityEngine::Animations::AnimatorControllerPlayable B1D856404709FF2D, ::UnityEngine::Animations::AnimatorControllerPlayable BCF5CA814E484E83, ::UnityEngine::AnimatorControllerParameter* A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::UnityEngine::Animations::AnimatorControllerPlayable, ::UnityEngine::Animations::AnimatorControllerPlayable, ::UnityEngine::AnimatorControllerParameter*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_COPYPARAMETERVALUE_1_OFFSET))(B1D856404709FF2D, BCF5CA814E484E83, A45CB6BAABFE5407);
		}

		static ::Animancer::AnimancerState* CreateStateAndApply(::Animancer::ITransition* ED6FD90CF2D69CD1, ::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::Animancer::ITransition*, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_CREATESTATEANDAPPLY_OFFSET))(ED6FD90CF2D69CD1, BC540AF61DCC47B7);
		}

		static ::System::Object* GetParameterValue_1(::UnityEngine::Animations::AnimatorControllerPlayable E24F2F5AE57FDDE6, ::UnityEngine::AnimatorControllerParameter* A45CB6BAABFE5407)
		{
			return ((::System::Object*(*)(::UnityEngine::Animations::AnimatorControllerPlayable, ::UnityEngine::AnimatorControllerParameter*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GETPARAMETERVALUE_1_OFFSET))(E24F2F5AE57FDDE6, A45CB6BAABFE5407);
		}

		static ::System::Boolean IsFinite_2(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_ISFINITE_2_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void GatherFromSource_2(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898, ::UnityEngine::IAnimationClipSource* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*, ::UnityEngine::IAnimationClipSource*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_GATHERFROMSOURCE_2_OFFSET))(B300C5D496760898, FF234AD3F764F6AB);
		}

		static ::System::Void RemovePlayable(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::Playable, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_REMOVEPLAYABLE_OFFSET))(E24F2F5AE57FDDE6, AA72C4AE06A9E3C7);
		}

		static ::System::Boolean TryGetAverageAngularSpeed(::System::Object* AA7AEB2E812F67B7, ::System::Single& F2BE5F136DA26BBB)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Single&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_TRYGETAVERAGEANGULARSPEED_OFFSET))(AA7AEB2E812F67B7, F2BE5F136DA26BBB);
		}

		static ::System::Boolean HasEvent_1(::Animancer::IAnimationClipCollection* FF234AD3F764F6AB, ::System::String* A6032F329CA67790)
		{
			return ((::System::Boolean(*)(::Animancer::IAnimationClipCollection*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERUTILITIES_HASEVENT_1_OFFSET))(FF234AD3F764F6AB, A6032F329CA67790);
		}
	};
}
