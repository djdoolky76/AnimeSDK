#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SkeletonMecanim_MecanimTranslator_MixMode.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/AnimatorClipInfo.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

namespace Spine { class Animation; }
namespace Spine { class Skeleton; }
namespace Spine::Unity { class SkeletonDataAsset; }
namespace Spine::Unity { class SkeletonMecanim_MecanimTranslator_ClipInfos; }
namespace Spine::Unity { class SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }

#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD_ONCLIPAPPLIED_OFFSET UNITYSDK_OFFSET(0x14528680)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD__ONCLIPAPPLIED_OFFSET UNITYSDK_OFFSET(0x145285A0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ANIMATIONTIME_OFFSET UNITYSDK_OFFSET(0x14528E30)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYANIMATION_OFFSET UNITYSDK_OFFSET(0x145289E0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYINTERRUPTIONANIMATION_OFFSET UNITYSDK_OFFSET(0x14528FD0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLY_OFFSET UNITYSDK_OFFSET(0x14525490)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLEARCLIPINFOSFORLAYERS_OFFSET UNITYSDK_OFFSET(0x14528770)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETACTIVEANIMATIONANDTIME_OFFSET UNITYSDK_OFFSET(0x14529FA0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATION_OFFSET UNITYSDK_OFFSET(0x14528CC0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORCLIPINFOS_OFFSET UNITYSDK_OFFSET(0x14529870)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORSTATEINFOS_OFFSET UNITYSDK_OFFSET(0x14529930)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETMIXMODE_OFFSET UNITYSDK_OFFSET(0x14529A10)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETSTATEUPDATESFROMANIMATOR_OFFSET UNITYSDK_OFFSET(0x14529430)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_ANIMATOR_OFFSET UNITYSDK_OFFSET(0x14528760)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITCLIPINFOSFORLAYERS_OFFSET UNITYSDK_OFFSET(0x145292E0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14527B30)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_MATCHWEIGHTS_OFFSET UNITYSDK_OFFSET(0x14529A70)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ONCLIPAPPLIEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x14528EC0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE_ONCLIPAPPLIED_OFFSET UNITYSDK_OFFSET(0x145286F0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE__ONCLIPAPPLIED_OFFSET UNITYSDK_OFFSET(0x14528610)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_TOSPINEANIMATIONTIME_OFFSET UNITYSDK_OFFSET(0x1452A1E0)
#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14527960)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonMecanim_MecanimTranslator_TypeDefinitionIndex = 58815;

	class SkeletonMecanim_MecanimTranslator : public ::System::Object
	{
	public:
		::System::Boolean autoReset; // 0x10
		::System::Boolean useCustomMixMode; // 0x11
		::System::Byte _padding0[0x6];
		::Il2CppArray<::System::Object*>* layerMixModes; // 0x18
		::Il2CppArray<::Spine::MixBlend>* layerBlendModes; // 0x20
		::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate* _OnClipApplied; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::Spine::Animation*>* animationTable; // 0x30
		::System::Collections::Generic::Dictionary_2<::UnityEngine::AnimationClip*, ::System::Int32>* clipNameHashCodeTable; // 0x38
		::System::Collections::Generic::List_1<::Spine::Animation*>* previousAnimations; // 0x40
		::Il2CppArray<::System::Object*>* layerClipInfos; // 0x48
		::UnityEngine::Animator* animator; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR__CTOR_OFFSET))(this);
		}

		::System::Void add__OnClipApplied(::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD__ONCLIPAPPLIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove__OnClipApplied(::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE__ONCLIPAPPLIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_OnClipApplied(::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ADD_ONCLIPAPPLIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_OnClipApplied(::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonMecanim_MecanimTranslator_OnClipAppliedDelegate*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_REMOVE_ONCLIPAPPLIED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Animator* get_Animator()
		{
			return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GET_ANIMATOR_OFFSET))(this);
		}

		::System::Void Initialize(::UnityEngine::Animator* A8C06055CE674334, ::Spine::Unity::SkeletonDataAsset* AF47F95BC615BE4F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::Spine::Unity::SkeletonDataAsset*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITIALIZE_OFFSET))(this, A8C06055CE674334, AF47F95BC615BE4F);
		}

		::System::Boolean ApplyAnimation(::Spine::Skeleton* FFC60BB38CFB86EF, ::UnityEngine::AnimatorClipInfo B3024CD6CFE45067, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162, ::System::Single F6490FF7DA1F9DDA, ::Spine::MixBlend FB15A7A8751D323A, ::System::Boolean F3FF272BA5E02F29, ::System::Single E567EE5A31E5B092)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::Skeleton*, ::UnityEngine::AnimatorClipInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::Spine::MixBlend, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYANIMATION_OFFSET))(this, FFC60BB38CFB86EF, B3024CD6CFE45067, F073FC1431E23694, A36488E77C18A162, F6490FF7DA1F9DDA, FB15A7A8751D323A, F3FF272BA5E02F29, E567EE5A31E5B092);
		}

		::System::Boolean ApplyInterruptionAnimation(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Boolean A206291E654898F4, ::UnityEngine::AnimatorClipInfo B3024CD6CFE45067, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162, ::System::Single F6490FF7DA1F9DDA, ::Spine::MixBlend FB15A7A8751D323A, ::System::Single EE2CA81BDEBF072A, ::System::Boolean F3FF272BA5E02F29, ::System::Single E567EE5A31E5B092)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::Skeleton*, ::System::Boolean, ::UnityEngine::AnimatorClipInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::Spine::MixBlend, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLYINTERRUPTIONANIMATION_OFFSET))(this, FFC60BB38CFB86EF, A206291E654898F4, B3024CD6CFE45067, F073FC1431E23694, A36488E77C18A162, F6490FF7DA1F9DDA, FB15A7A8751D323A, EE2CA81BDEBF072A, F3FF272BA5E02F29, E567EE5A31E5B092);
		}

		::System::Void OnClipAppliedCallback(::Spine::Animation* EB780E04E31A524D, ::UnityEngine::AnimatorStateInfo F073FC1431E23694, ::System::Int32 A36488E77C18A162, ::System::Single E593720934ACDA9A, ::System::Boolean E046AECF45A00018, ::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Animation*, ::UnityEngine::AnimatorStateInfo, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ONCLIPAPPLIEDCALLBACK_OFFSET))(this, EB780E04E31A524D, F073FC1431E23694, A36488E77C18A162, E593720934ACDA9A, E046AECF45A00018, FA66E9B34EE3D92E);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_APPLY_OFFSET))(this, FFC60BB38CFB86EF);
		}

		::System::Void MatchWeights(::Spine::Unity::SkeletonMecanim_MecanimTranslator_ClipInfos* F58BB9A14F00B638, ::System::Boolean E6FDEFB949552006, ::System::Boolean B3166E7A188959B1, ::System::Int32 FD3F7668422F115D, ::System::Int32 A8F4A01A53DBC000, ::System::Int32 A878747D741C3324, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>* F2812F29E2A2C216, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>* E9811B59F458C021, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>* B100586455AE4FA0)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Unity::SkeletonMecanim_MecanimTranslator_ClipInfos*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_MATCHWEIGHTS_OFFSET))(this, F58BB9A14F00B638, E6FDEFB949552006, B3166E7A188959B1, FD3F7668422F115D, A8F4A01A53DBC000, A878747D741C3324, F2812F29E2A2C216, E9811B59F458C021, B100586455AE4FA0);
		}

		::System::Collections::Generic::KeyValuePair_2<::Spine::Animation*, ::System::Single> GetActiveAnimationAndTime(::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Collections::Generic::KeyValuePair_2<::Spine::Animation*, ::System::Single>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETACTIVEANIMATIONANDTIME_OFFSET))(this, B85D74BA09C7BCB4);
		}

		static ::System::Single AnimationTime(::System::Single FD9688540EE13DA6, ::System::Single A60D39E7D958C649, ::System::Boolean B073D3779987AA9A, ::System::Boolean FD280E6B066D5593)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_ANIMATIONTIME_OFFSET))(FD9688540EE13DA6, A60D39E7D958C649, B073D3779987AA9A, FD280E6B066D5593);
		}

		static ::System::Single ToSpineAnimationTime(::System::Single FD9688540EE13DA6, ::System::Single A60D39E7D958C649, ::System::Boolean B073D3779987AA9A, ::System::Boolean FD280E6B066D5593)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_TOSPINEANIMATIONTIME_OFFSET))(FD9688540EE13DA6, A60D39E7D958C649, B073D3779987AA9A, FD280E6B066D5593);
		}

		::System::Void InitClipInfosForLayers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_INITCLIPINFOSFORLAYERS_OFFSET))(this);
		}

		::System::Void ClearClipInfosForLayers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLEARCLIPINFOSFORLAYERS_OFFSET))(this);
		}

		::Spine::Unity::SkeletonMecanim_MecanimTranslator_MixMode GetMixMode(::System::Int32 B85D74BA09C7BCB4, ::Spine::MixBlend FB15A7A8751D323A)
		{
			return ((::Spine::Unity::SkeletonMecanim_MecanimTranslator_MixMode(*)(::PVOID, ::System::Int32, ::Spine::MixBlend))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETMIXMODE_OFFSET))(this, B85D74BA09C7BCB4, FB15A7A8751D323A);
		}

		::System::Void GetStateUpdatesFromAnimator(::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETSTATEUPDATESFROMANIMATOR_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void GetAnimatorClipInfos(::System::Int32 B85D74BA09C7BCB4, ::System::Boolean& B3166E7A188959B1, ::System::Int32& FD3F7668422F115D, ::System::Int32& A8F4A01A53DBC000, ::System::Int32& A878747D741C3324, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*& F2812F29E2A2C216, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*& E9811B59F458C021, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*& B100586455AE4FA0, ::System::Boolean& AF4EDDEC36393A72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean&, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*&, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*&, ::System::Collections::Generic::IList_1<::UnityEngine::AnimatorClipInfo>*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORCLIPINFOS_OFFSET))(this, B85D74BA09C7BCB4, B3166E7A188959B1, FD3F7668422F115D, A8F4A01A53DBC000, A878747D741C3324, F2812F29E2A2C216, E9811B59F458C021, B100586455AE4FA0, AF4EDDEC36393A72);
		}

		::System::Void GetAnimatorStateInfos(::System::Int32 B85D74BA09C7BCB4, ::System::Boolean& B3166E7A188959B1, ::UnityEngine::AnimatorStateInfo& F073FC1431E23694, ::UnityEngine::AnimatorStateInfo& F712BE120CD75ED6, ::UnityEngine::AnimatorStateInfo& EF6BE87E898783BD, ::System::Single& EE2CA81BDEBF072A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean&, ::UnityEngine::AnimatorStateInfo&, ::UnityEngine::AnimatorStateInfo&, ::UnityEngine::AnimatorStateInfo&, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATORSTATEINFOS_OFFSET))(this, B85D74BA09C7BCB4, B3166E7A188959B1, F073FC1431E23694, F712BE120CD75ED6, EF6BE87E898783BD, EE2CA81BDEBF072A);
		}

		::Spine::Animation* GetAnimation(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Spine::Animation*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_GETANIMATION_OFFSET))(this, EB780E04E31A524D);
		}
	};
}
