#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer { template <typename T> class MixerState_1; }

#define ANIMANCER_MIXERPARAMETERTWEENFLOAT_CALCULATECURRENTVALUE_OFFSET UNITYSDK_OFFSET(0x61A5D40)
#define ANIMANCER_MIXERPARAMETERTWEENFLOAT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61A5D30)
#define ANIMANCER_MIXERPARAMETERTWEENFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x61A5D20)

namespace Animancer
{
	inline static constexpr unsigned int MixerParameterTweenFloat_TypeDefinitionIndex = 57998;

	class MixerParameterTweenFloat
	{
	public:
		::System::Void _ctor(::Animancer::MixerState_1<::System::Single>* B02554AF90436A2E)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::MixerState_1<::System::Single>*))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERPARAMETERTWEENFLOAT__CTOR_OFFSET))(this, B02554AF90436A2E);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERPARAMETERTWEENFLOAT__CTOR_1_OFFSET))(this);
		}

		::System::Single CalculateCurrentValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MIXERPARAMETERTWEENFLOAT_CALCULATECURRENTVALUE_OFFSET))(this);
		}
	};
}
