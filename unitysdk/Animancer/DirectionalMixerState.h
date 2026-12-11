#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AnimatorControllerParameterType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ANIMANCER_DIRECTIONALMIXERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_DIRECTIONALMIXERSTATE__COPYFROM_OFFSET UNITYSDK_OFFSET(0x61CC890)
#define ANIMANCER_DIRECTIONALMIXERSTATE_APPENDPARAMETER_OFFSET UNITYSDK_OFFSET(0x61CC700)
#define ANIMANCER_DIRECTIONALMIXERSTATE_CALCULATEBLENDFACTORS_OFFSET UNITYSDK_OFFSET(0x61CCEB0)
#define ANIMANCER_DIRECTIONALMIXERSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x61CD5F0)
#define ANIMANCER_DIRECTIONALMIXERSTATE_FORCERECALCULATEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x61CC970)
#define ANIMANCER_DIRECTIONALMIXERSTATE_GETPARAMETERERROR_OFFSET UNITYSDK_OFFSET(0x61CD590)
#define ANIMANCER_DIRECTIONALMIXERSTATE_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x61CD510)
#define ANIMANCER_DIRECTIONALMIXERSTATE_GETPARAMETERTYPE_OFFSET UNITYSDK_OFFSET(0x61CC320)
#define ANIMANCER_DIRECTIONALMIXERSTATE_GETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61CD490)
#define ANIMANCER_DIRECTIONALMIXERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61CD500)
#define ANIMANCER_DIRECTIONALMIXERSTATE_GET_PARAMETERX_OFFSET UNITYSDK_OFFSET(0x61CC880)
#define ANIMANCER_DIRECTIONALMIXERSTATE_GET_PARAMETERY_OFFSET UNITYSDK_OFFSET(0x61CC670)
#define ANIMANCER_DIRECTIONALMIXERSTATE_ONTHRESHOLDSCHANGED_OFFSET UNITYSDK_OFFSET(0x61CC680)
#define ANIMANCER_DIRECTIONALMIXERSTATE_SETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61CC330)
#define ANIMANCER_DIRECTIONALMIXERSTATE_SET_PARAMETERX_OFFSET UNITYSDK_OFFSET(0x61CC570)
#define ANIMANCER_DIRECTIONALMIXERSTATE_SET_PARAMETERY_OFFSET UNITYSDK_OFFSET(0x61CC5F0)
#define ANIMANCER_DIRECTIONALMIXERSTATE_SIGNEDANGLE_OFFSET UNITYSDK_OFFSET(0x61CD430)
#define ANIMANCER_DIRECTIONALMIXERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61BDB70)

namespace Animancer
{
	inline static constexpr unsigned int DirectionalMixerState_TypeDefinitionIndex = 58119;

	class DirectionalMixerState
	{
	public:
		// static const ::System::Single AngleFactor; // 0x0
		::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>* _BlendFactors; // 0xA0
		::Il2CppArray<::System::Single>* _ThresholdMagnitudes; // 0xA8
		::System::Boolean _BlendFactorsDirty; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE__CTOR_OFFSET))(this);
		}

		::UnityEngine::AnimatorControllerParameterType GetParameterType(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::AnimatorControllerParameterType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_GETPARAMETERTYPE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetParameterValue(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_SETPARAMETERVALUE_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Single get_ParameterY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_GET_PARAMETERY_OFFSET))(this);
		}

		::System::Void OnThresholdsChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_ONTHRESHOLDSCHANGED_OFFSET))(this);
		}

		::System::Void AppendParameter(::System::Text::StringBuilder* A2844BA7B3ADC246, ::UnityEngine::Vector2 A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_APPENDPARAMETER_OFFSET))(this, A2844BA7B3ADC246, A45CB6BAABFE5407);
		}

		::System::Single get_ParameterX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_GET_PARAMETERX_OFFSET))(this);
		}

		::System::Void Animancer_ICopyable_Animancer_DirectionalMixerState__CopyFrom(::Animancer::DirectionalMixerState* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::DirectionalMixerState*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_DIRECTIONALMIXERSTATE__COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void ForceRecalculateWeights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_FORCERECALCULATEWEIGHTS_OFFSET))(this);
		}

		::System::Object* GetParameterValue(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_GETPARAMETERVALUE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_ParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::System::String* GetParameterName(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_GETPARAMETERNAME_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* GetParameterError(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_GETPARAMETERERROR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Single SignedAngle(::UnityEngine::Vector2 BF834F5665C88EA2, ::UnityEngine::Vector2 E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_SIGNEDANGLE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void set_ParameterX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_SET_PARAMETERX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CalculateBlendFactors(::System::Int32 BAB0BAA8A4E30FE0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_CALCULATEBLENDFACTORS_OFFSET))(this, BAB0BAA8A4E30FE0);
		}

		::System::Void set_ParameterY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_DIRECTIONALMIXERSTATE_SET_PARAMETERY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
