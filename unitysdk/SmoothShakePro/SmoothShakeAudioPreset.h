#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBasePreset.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIOPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD8CB200)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeAudioPreset_TypeDefinitionIndex = 60312;

	class SmoothShakeAudioPreset : public ::SmoothShakePro::ShakeBasePreset
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* volumeShake; // 0x48
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* panShake; // 0x50
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* pitchShake; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEAUDIOPRESET__CTOR_OFFSET))(this);
		}
	};
}
