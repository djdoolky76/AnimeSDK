#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AnimatorControllerParameterType.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ANIMANCER_LINEARMIXERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_LINEARMIXERSTATE__COPYFROM_OFFSET UNITYSDK_OFFSET(0x61B4620)
#define ANIMANCER_LINEARMIXERSTATE_APPENDDETAILS_OFFSET UNITYSDK_OFFSET(0x61B4520)
#define ANIMANCER_LINEARMIXERSTATE_ASSERTTHRESHOLDSSORTED_OFFSET UNITYSDK_OFFSET(0x61B4A60)
#define ANIMANCER_LINEARMIXERSTATE_ASSIGNLINEARTHRESHOLDS_OFFSET UNITYSDK_OFFSET(0x61B4990)
#define ANIMANCER_LINEARMIXERSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x61B46E0)
#define ANIMANCER_LINEARMIXERSTATE_FORCERECALCULATEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x61B3E10)
#define ANIMANCER_LINEARMIXERSTATE_GETPARAMETERERROR_OFFSET UNITYSDK_OFFSET(0x61B4600)
#define ANIMANCER_LINEARMIXERSTATE_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x61B45F0)
#define ANIMANCER_LINEARMIXERSTATE_GETPARAMETERTYPE_OFFSET UNITYSDK_OFFSET(0x61B4850)
#define ANIMANCER_LINEARMIXERSTATE_GETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61B45C0)
#define ANIMANCER_LINEARMIXERSTATE_GET_EXTRAPOLATESPEED_OFFSET UNITYSDK_OFFSET(0x61B4830)
#define ANIMANCER_LINEARMIXERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61B4840)
#define ANIMANCER_LINEARMIXERSTATE_SETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61B4860)
#define ANIMANCER_LINEARMIXERSTATE_SET_EXTRAPOLATESPEED_OFFSET UNITYSDK_OFFSET(0x619A770)
#define ANIMANCER_LINEARMIXERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x619A9D0)

namespace Animancer
{
	inline static constexpr unsigned int LinearMixerState_TypeDefinitionIndex = 58059;

	class LinearMixerState
	{
	public:
		::System::Boolean _ExtrapolateSpeed; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE__CTOR_OFFSET))(this);
		}

		::System::Void ForceRecalculateWeights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_FORCERECALCULATEWEIGHTS_OFFSET))(this);
		}

		::System::Void AppendDetails(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_APPENDDETAILS_OFFSET))(this, A2844BA7B3ADC246, E4ED45A279B62AB2);
		}

		::System::Object* GetParameterValue(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_GETPARAMETERVALUE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_ExtrapolateSpeed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_SET_EXTRAPOLATESPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetParameterName(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_GETPARAMETERNAME_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* GetParameterError(::System::Single E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_GETPARAMETERERROR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Animancer_ICopyable_Animancer_LinearMixerState__CopyFrom(::Animancer::LinearMixerState* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::LinearMixerState*))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_LINEARMIXERSTATE__COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Boolean get_ExtrapolateSpeed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_GET_EXTRAPOLATESPEED_OFFSET))(this);
		}

		::System::Int32 get_ParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::UnityEngine::AnimatorControllerParameterType GetParameterType(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::AnimatorControllerParameterType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_GETPARAMETERTYPE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetParameterValue(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_SETPARAMETERVALUE_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::Animancer::LinearMixerState* AssignLinearThresholds(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::Animancer::LinearMixerState*(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_ASSIGNLINEARTHRESHOLDS_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void AssertThresholdsSorted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_LINEARMIXERSTATE_ASSERTTHRESHOLDSSORTED_OFFSET))(this);
		}
	};
}
