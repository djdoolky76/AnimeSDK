#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Animancer { template <typename T> class MixerState_1; }

#define ANIMANCER_MIXERPARAMETERTWEENVECTOR2_CALCULATECURRENTVALUE_OFFSET UNITYSDK_OFFSET(0x61D7840)
#define ANIMANCER_MIXERPARAMETERTWEENVECTOR2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61D78A0)
#define ANIMANCER_MIXERPARAMETERTWEENVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0x61D7890)

namespace Animancer
{
	inline static constexpr unsigned int MixerParameterTweenVector2_TypeDefinitionIndex = 58155;

	class MixerParameterTweenVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERPARAMETERTWEENVECTOR2__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Animancer::MixerState_1<::UnityEngine::Vector2>* B02554AF90436A2E)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::MixerState_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERPARAMETERTWEENVECTOR2__CTOR_1_OFFSET))(this, B02554AF90436A2E);
		}

		::UnityEngine::Vector2 CalculateCurrentValue()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERPARAMETERTWEENVECTOR2_CALCULATECURRENTVALUE_OFFSET))(this);
		}
	};
}
