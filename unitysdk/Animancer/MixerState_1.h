#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/ManualMixerState.h"

namespace Animancer
{
	inline static constexpr unsigned int MixerState_1_TypeDefinitionIndex = 58000;

	template <typename T>
	class MixerState_1 : public ::Animancer::ManualMixerState
	{
	public:
		::Il2CppArray<T>* _Thresholds; // 0x0
		T _Parameter; // 0x0
	};
}
