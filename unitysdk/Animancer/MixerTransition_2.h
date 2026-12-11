#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer
{
	inline static constexpr unsigned int MixerTransition_2_TypeDefinitionIndex = 58057;

	template <typename T1, typename T2>
	class MixerTransition_2
	{
	public:
		// static const ::System::String* ThresholdsField; // 0x0
		// static const ::System::String* DefaultParameterField; // 0x0
		::Il2CppArray<T1>* _Thresholds; // 0x0
		T2 _DefaultParameter; // 0x0
	};
}
