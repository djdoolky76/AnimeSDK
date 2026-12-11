#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/ClipTransition.h"
#include "unitysdk/Animancer/AnimancerEvent.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerState; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace UnityEngine { class AnimationClip; }

#define ANIMANCER_CLIPTRANSITIONSEQUENCE_ADDEVENT_1_OFFSET UNITYSDK_OFFSET(0x61B39E0)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_ADDEVENT_OFFSET UNITYSDK_OFFSET(0x61B2FA0)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_APPLY_OFFSET UNITYSDK_OFFSET(0x61B3220)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61B3140)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61B2B10)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_AVERAGEANGULARSPEED_OFFSET UNITYSDK_OFFSET(0x61B2930)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_AVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0x61B2C90)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_ENDEVENT_OFFSET UNITYSDK_OFFSET(0x61B3960)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_ISLOOPING_OFFSET UNITYSDK_OFFSET(0x61B3870)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x61B2BA0)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_LASTTRANSITION_OFFSET UNITYSDK_OFFSET(0x61B3510)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x61B3560)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_MAXIMUMDURATION_OFFSET UNITYSDK_OFFSET(0x61B3410)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_OTHERS_OFFSET UNITYSDK_OFFSET(0x61B39D0)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_SET_ENDEVENT_OFFSET UNITYSDK_OFFSET(0x61B3800)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_TRYADDEVENT_OFFSET UNITYSDK_OFFSET(0x61B2F50)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x61B36A0)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x61B2890)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE__APPLY_B__8_0_OFFSET UNITYSDK_OFFSET(0x61B30B0)
#define ANIMANCER_CLIPTRANSITIONSEQUENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x61B28A0)

namespace Animancer
{
	inline static constexpr unsigned int ClipTransitionSequence_TypeDefinitionIndex = 58053;

	class ClipTransitionSequence : public ::Animancer::ClipTransition
	{
	public:
		::Il2CppArray<::Animancer::ClipTransition*>* _Others; // 0x48
		::System::Action* _OnEnd; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE__CTOR_OFFSET))(this);
		}

		::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Single get_AverageAngularSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_AVERAGEANGULARSPEED_OFFSET))(this);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_ISVALID_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_AverageVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_AVERAGEVELOCITY_OFFSET))(this);
		}

		static ::System::Boolean TryAddEvent(::Animancer::ClipTransition* ED6FD90CF2D69CD1, ::System::Single A766843D968F3F74, ::System::Single& E593720934ACDA9A, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::Animancer::ClipTransition*, ::System::Single, ::System::Single&, ::System::Action*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_TRYADDEVENT_OFFSET))(ED6FD90CF2D69CD1, A766843D968F3F74, E593720934ACDA9A, B3D271288425E9AB);
		}

		static ::System::Void AddEvent(::Animancer::ClipTransition* ED6FD90CF2D69CD1, ::System::Single E593720934ACDA9A, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::Animancer::ClipTransition*, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_ADDEVENT_OFFSET))(ED6FD90CF2D69CD1, E593720934ACDA9A, B3D271288425E9AB);
		}

		::System::Void _Apply_b__8_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE__APPLY_B__8_0_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::ClipTransitionSequence* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ClipTransitionSequence*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void Apply(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_APPLY_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Single get_MaximumDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_MAXIMUMDURATION_OFFSET))(this);
		}

		::Animancer::ClipTransition* get_LastTransition()
		{
			return ((::Animancer::ClipTransition*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_LASTTRANSITION_OFFSET))(this);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_LENGTH_OFFSET))(this);
		}

		::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void set_EndEvent(::Animancer::AnimancerEvent E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerEvent))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_SET_ENDEVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLooping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_ISLOOPING_OFFSET))(this);
		}

		::Animancer::AnimancerEvent get_EndEvent()
		{
			return ((::Animancer::AnimancerEvent(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_ENDEVENT_OFFSET))(this);
		}

		::Il2CppArray<::Animancer::ClipTransition*>*& get_Others()
		{
			return ((::Il2CppArray<::Animancer::ClipTransition*>*&(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_GET_OTHERS_OFFSET))(this);
		}

		::System::Void AddEvent_1(::System::Single E593720934ACDA9A, ::System::Boolean FEA0E0539269E1B8, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITIONSEQUENCE_ADDEVENT_1_OFFSET))(this, E593720934ACDA9A, FEA0E0539269E1B8, B3D271288425E9AB);
		}
	};
}
