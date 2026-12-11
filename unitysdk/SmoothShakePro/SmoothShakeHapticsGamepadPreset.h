#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBasePreset.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D2D80)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeHapticsGamepadPreset_TypeDefinitionIndex = 60333;

	class SmoothShakeHapticsGamepadPreset : public ::SmoothShakePro::ShakeBasePreset
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* lowFrequencyMotorShake; // 0x48
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* highFrequencyMotorShake; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEHAPTICSGAMEPADPRESET__CTOR_OFFSET))(this);
		}
	};
}
