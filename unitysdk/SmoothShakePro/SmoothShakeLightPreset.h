#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBasePreset.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D94C0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeLightPreset_TypeDefinitionIndex = 60359;

	class SmoothShakeLightPreset : public ::SmoothShakePro::ShakeBasePreset
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* intensityShake; // 0x48
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* rangeShake; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTPRESET__CTOR_OFFSET))(this);
		}
	};
}
