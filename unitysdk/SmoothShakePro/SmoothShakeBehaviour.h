#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/ShakeBehaviourBase.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class MultiVectorShaker; }
namespace SmoothShakePro { class Shaker; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_SMOOTHSHAKEBEHAVIOUR_GETMULTISHAKERS_OFFSET UNITYSDK_OFFSET(0xD8C6120)
#define SMOOTHSHAKEPRO_SMOOTHSHAKEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xD8C6110)

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeBehaviour_TypeDefinitionIndex = 60290;

	class SmoothShakeBehaviour : public ::SmoothShakePro::ShakeBehaviourBase
	{
	public:
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* scaleShake; // 0x38
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* positionShake; // 0x40
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* FOVShake; // 0x48
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* rotationShake; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>* GetMultiShakers()
		{
			return ((::Il2CppArray<::System::Collections::Generic::IEnumerable_1<::SmoothShakePro::Shaker*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_SMOOTHSHAKEBEHAVIOUR_GETMULTISHAKERS_OFFSET))(this);
		}
	};
}
