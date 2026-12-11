#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/AnimatorControllerParameterType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ANIMANCER_CARTESIANMIXERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_CARTESIANMIXERSTATE__COPYFROM_OFFSET UNITYSDK_OFFSET(0x61A91E0)
#define ANIMANCER_CARTESIANMIXERSTATE_APPENDPARAMETER_OFFSET UNITYSDK_OFFSET(0x61A86E0)
#define ANIMANCER_CARTESIANMIXERSTATE_CALCULATEBLENDFACTORS_OFFSET UNITYSDK_OFFSET(0x61A8860)
#define ANIMANCER_CARTESIANMIXERSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x61A8490)
#define ANIMANCER_CARTESIANMIXERSTATE_FORCERECALCULATEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x61A8C20)
#define ANIMANCER_CARTESIANMIXERSTATE_GETPARAMETERERROR_OFFSET UNITYSDK_OFFSET(0x61A9100)
#define ANIMANCER_CARTESIANMIXERSTATE_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x61A80D0)
#define ANIMANCER_CARTESIANMIXERSTATE_GETPARAMETERTYPE_OFFSET UNITYSDK_OFFSET(0x61A8B70)
#define ANIMANCER_CARTESIANMIXERSTATE_GETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61A8BA0)
#define ANIMANCER_CARTESIANMIXERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61A8B90)
#define ANIMANCER_CARTESIANMIXERSTATE_GET_PARAMETERX_OFFSET UNITYSDK_OFFSET(0x61A8B80)
#define ANIMANCER_CARTESIANMIXERSTATE_GET_PARAMETERY_OFFSET UNITYSDK_OFFSET(0x61A8C10)
#define ANIMANCER_CARTESIANMIXERSTATE_ONTHRESHOLDSCHANGED_OFFSET UNITYSDK_OFFSET(0x61A9160)
#define ANIMANCER_CARTESIANMIXERSTATE_SETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61A8150)
#define ANIMANCER_CARTESIANMIXERSTATE_SET_PARAMETERX_OFFSET UNITYSDK_OFFSET(0x61A8390)
#define ANIMANCER_CARTESIANMIXERSTATE_SET_PARAMETERY_OFFSET UNITYSDK_OFFSET(0x61A8410)
#define ANIMANCER_CARTESIANMIXERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61A8610)

namespace Animancer
{
	inline static constexpr unsigned int CartesianMixerState_TypeDefinitionIndex = 58017;

	class CartesianMixerState
	{
	public:
		::Il2CppArray<::Il2CppArray<::UnityEngine::Vector2>*>* _BlendFactors; // 0xA0
		::System::Boolean _BlendFactorsDirty; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE__CTOR_OFFSET))(this);
		}

		::System::String* GetParameterName(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_GETPARAMETERNAME_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetParameterValue(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_SETPARAMETERVALUE_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void AppendParameter(::System::Text::StringBuilder* A2844BA7B3ADC246, ::UnityEngine::Vector2 A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_APPENDPARAMETER_OFFSET))(this, A2844BA7B3ADC246, A45CB6BAABFE5407);
		}

		::System::Void CalculateBlendFactors(::System::Int32 BAB0BAA8A4E30FE0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_CALCULATEBLENDFACTORS_OFFSET))(this, BAB0BAA8A4E30FE0);
		}

		::UnityEngine::AnimatorControllerParameterType GetParameterType(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::AnimatorControllerParameterType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_GETPARAMETERTYPE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Single get_ParameterX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_GET_PARAMETERX_OFFSET))(this);
		}

		::System::Void set_ParameterY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_SET_PARAMETERY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::System::Object* GetParameterValue(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_GETPARAMETERVALUE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ForceRecalculateWeights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_FORCERECALCULATEWEIGHTS_OFFSET))(this);
		}

		::System::String* GetParameterError(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_GETPARAMETERERROR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ParameterY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_GET_PARAMETERY_OFFSET))(this);
		}

		::System::Void OnThresholdsChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_ONTHRESHOLDSCHANGED_OFFSET))(this);
		}

		::System::Void set_ParameterX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_SET_PARAMETERX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Animancer_ICopyable_Animancer_CartesianMixerState__CopyFrom(::Animancer::CartesianMixerState* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::CartesianMixerState*))((::PBYTE)hIl2Cpp + ANIMANCER_CARTESIANMIXERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_CARTESIANMIXERSTATE__COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}
	};
}
