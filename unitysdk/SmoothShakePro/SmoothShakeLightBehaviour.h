#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBehaviourBase.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTBEHAVIOUR_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8C91C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C92B0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeLightBehaviour_TypeDefinitionIndex = 60301;

	class SmoothShakeLightBehaviour : public ::SmoothShakePro::ShakeBehaviourBase
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* rangeShake; // 0x38
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* intensityShake; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKELIGHTBEHAVIOUR_GETMULTISHAKERS_OFFSET))(this);
		}
	};
}
