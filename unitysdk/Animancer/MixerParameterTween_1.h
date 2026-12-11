#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Key.h"

namespace Animancer { template <typename T> class MixerState_1; }
namespace System { class Object; }

namespace Animancer
{
	inline static constexpr unsigned int MixerParameterTween_1_TypeDefinitionIndex = 58001;

	template <typename T>
	class MixerParameterTween_1 : public ::Animancer::Key
	{
	public:
		::Animancer::MixerState_1<::System::Object*>* _Mixer_k__BackingField; // 0x0
		T _StartValue_k__BackingField; // 0x0
		T _EndValue_k__BackingField; // 0x0
		::System::Single _Duration_k__BackingField; // 0x0
		::System::Single _Time_k__BackingField; // 0x0
	};
}
