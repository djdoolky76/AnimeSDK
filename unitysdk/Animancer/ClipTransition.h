#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/FadeMode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerState; }
namespace Animancer { class ClipState; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }

#define ANIMANCER_CLIPTRANSITION_APPLY_OFFSET UNITYSDK_OFFSET(0x61B27E0)
#define ANIMANCER_CLIPTRANSITION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x61A93E0)
#define ANIMANCER_CLIPTRANSITION_CREATESTATE_OFFSET UNITYSDK_OFFSET(0x61B2740)
#define ANIMANCER_CLIPTRANSITION_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61A95E0)
#define ANIMANCER_CLIPTRANSITION_GET_AVERAGEANGULARSPEED_OFFSET UNITYSDK_OFFSET(0x61B2380)
#define ANIMANCER_CLIPTRANSITION_GET_AVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0x61B2670)
#define ANIMANCER_CLIPTRANSITION_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x61B2370)
#define ANIMANCER_CLIPTRANSITION_GET_FADEMODE_OFFSET UNITYSDK_OFFSET(0x61B2650)
#define ANIMANCER_CLIPTRANSITION_GET_ISLOOPING_OFFSET UNITYSDK_OFFSET(0x61B24A0)
#define ANIMANCER_CLIPTRANSITION_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x61B2410)
#define ANIMANCER_CLIPTRANSITION_GET_KEY_OFFSET UNITYSDK_OFFSET(0x61B2880)
#define ANIMANCER_CLIPTRANSITION_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x61B2530)
#define ANIMANCER_CLIPTRANSITION_GET_MAINOBJECT_OFFSET UNITYSDK_OFFSET(0x61B22C0)
#define ANIMANCER_CLIPTRANSITION_GET_MAXIMUMDURATION_OFFSET UNITYSDK_OFFSET(0x61B22D0)
#define ANIMANCER_CLIPTRANSITION_GET_NORMALIZEDSTARTTIME_OFFSET UNITYSDK_OFFSET(0x61B2850)
#define ANIMANCER_CLIPTRANSITION_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x61B2860)
#define ANIMANCER_CLIPTRANSITION_SET_CLIP_OFFSET UNITYSDK_OFFSET(0x61B2870)
#define ANIMANCER_CLIPTRANSITION_SET_NORMALIZEDSTARTTIME_OFFSET UNITYSDK_OFFSET(0x61B2360)
#define ANIMANCER_CLIPTRANSITION_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x61B2840)
#define ANIMANCER_CLIPTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x61A9310)

namespace Animancer
{
	inline static constexpr unsigned int ClipTransition_TypeDefinitionIndex = 58049;

	class ClipTransition
	{
	public:
		// static const ::System::String* ClipFieldName; // 0x0
		::UnityEngine::AnimationClip* _Clip; // 0x38
		::System::Single _Speed; // 0x40
		::System::Single _NormalizedStartTime; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Object* get_MainObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_MAINOBJECT_OFFSET))(this);
		}

		::System::Single get_MaximumDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_MAXIMUMDURATION_OFFSET))(this);
		}

		::System::Void set_NormalizedStartTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_SET_NORMALIZEDSTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::UnityEngine::AnimationClip* get_Clip()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_CLIP_OFFSET))(this);
		}

		::System::Single get_AverageAngularSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_AVERAGEANGULARSPEED_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean get_IsLooping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_ISLOOPING_OFFSET))(this);
		}

		::System::Void CopyFrom(::Animancer::ClipTransition* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ClipTransition*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_LENGTH_OFFSET))(this);
		}

		::Animancer::FadeMode get_FadeMode()
		{
			return ((::Animancer::FadeMode(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_FADEMODE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_AverageVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_AVERAGEVELOCITY_OFFSET))(this);
		}

		::Animancer::ClipState* CreateState()
		{
			return ((::Animancer::ClipState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_CREATESTATE_OFFSET))(this);
		}

		::System::Void Apply(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_APPLY_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void set_Speed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_SET_SPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_NormalizedStartTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_NORMALIZEDSTARTTIME_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_SPEED_OFFSET))(this);
		}

		::System::Void set_Clip(::UnityEngine::AnimationClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_SET_CLIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_Key()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CLIPTRANSITION_GET_KEY_OFFSET))(this);
		}
	};
}
