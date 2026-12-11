#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

#define A3F93C4E7B403772_A3EE6D4B0000B52F_OFFSET UNITYSDK_OFFSET(0x8998DF0)
#define A3F93C4E7B403772_ADF134A0229886AC_OFFSET UNITYSDK_OFFSET(0x8998DE0)
#define A3F93C4E7B403772_AED95F9B4EDC4442_OFFSET UNITYSDK_OFFSET(0x8998E00)
#define A3F93C4E7B403772_FEC10A7662DBD689_OFFSET UNITYSDK_OFFSET(0x8998D90)
#define A3F93C4E7B403772__CTOR_OFFSET UNITYSDK_OFFSET(0x8998DB0)

inline static constexpr unsigned int A3F93C4E7B403772_TypeDefinitionIndex = 19980;

struct alignas(4) A3F93C4E7B403772
{
	::System::UInt64 E7F6DD29D83E6B43; // 0x10
	::miHoYo::HYG::MovementMode A27D974CB2DD464B; // 0x18
	::UnityEngine::Vector3 A3C804AF5150D0BE; // 0x1C
	::UnityEngine::Vector3 EA1C80F8058A04BF; // 0x28

	::System::Void _ctor(::System::UInt64 E4E28AFF57F21B8A, ::miHoYo::HYG::MovementMode BD1F4332667BD535, ::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::MovementMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A3F93C4E7B403772__CTOR_OFFSET))(this, E4E28AFF57F21B8A, BD1F4332667BD535, B317EBBE7F1D679C, B7AE6717DF8D0848);
	}

	::UnityEngine::Vector3 FEC10A7662DBD689()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A3F93C4E7B403772_FEC10A7662DBD689_OFFSET))(this);
	}

	::miHoYo::HYG::MovementMode ADF134A0229886AC()
	{
		return ((::miHoYo::HYG::MovementMode(*)(::PVOID))((::PBYTE)hIl2Cpp + A3F93C4E7B403772_ADF134A0229886AC_OFFSET))(this);
	}

	::System::UInt64 A3EE6D4B0000B52F()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + A3F93C4E7B403772_A3EE6D4B0000B52F_OFFSET))(this);
	}

	::UnityEngine::Vector3 AED95F9B4EDC4442()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A3F93C4E7B403772_AED95F9B4EDC4442_OFFSET))(this);
	}
};
