#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBehaviourBase.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class MultiVectorShaker; }
namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIALBEHAVIOUR_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8C30C0)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIALBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C2F60)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeMaterialBehaviour_TypeDefinitionIndex = 60278;

	class SmoothShakeMaterialBehaviour : public ::SmoothShakePro::ShakeBehaviourBase
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* vectorShake; // 0x38
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* floatShake; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIALBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEMATERIALBEHAVIOUR_GETMULTISHAKERS_OFFSET))(this);
		}
	};
}
