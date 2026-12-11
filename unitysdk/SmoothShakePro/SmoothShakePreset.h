#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBasePreset.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class MultiVectorShaker; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD8CB410)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakePreset_TypeDefinitionIndex = 60313;

	class SmoothShakePreset : public ::SmoothShakePro::ShakeBasePreset
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* positionShake; // 0x48
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* rotationShake; // 0x50
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* scaleShake; // 0x58
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* FOVShake; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEPRESET__CTOR_OFFSET))(this);
		}
	};
}
