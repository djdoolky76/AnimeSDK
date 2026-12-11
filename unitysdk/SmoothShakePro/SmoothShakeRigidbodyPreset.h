#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBasePreset.h"

namespace SmoothShakePro { class MultiVectorShaker; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODYPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xD8CA2D0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeRigidbodyPreset_TypeDefinitionIndex = 60307;

	class SmoothShakeRigidbodyPreset : public ::SmoothShakePro::ShakeBasePreset
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* forceShake; // 0x48
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* torqueShake; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKERIGIDBODYPRESET__CTOR_OFFSET))(this);
		}
	};
}
