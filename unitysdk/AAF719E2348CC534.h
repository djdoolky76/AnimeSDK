#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

#define AAF719E2348CC534_A3EE6D4B0000B52F_OFFSET UNITYSDK_OFFSET(0xC5C9190)
#define AAF719E2348CC534_ADF134A0229886AC_OFFSET UNITYSDK_OFFSET(0xC5C9220)
#define AAF719E2348CC534_AED95F9B4EDC4442_OFFSET UNITYSDK_OFFSET(0xC5C9170)
#define AAF719E2348CC534_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC5C91A0)
#define AAF719E2348CC534_BCF7E3C0746BB7CD_OFFSET UNITYSDK_OFFSET(0xC5C9200)
#define AAF719E2348CC534_FA4E59BE14E08E10_OFFSET UNITYSDK_OFFSET(0xC5C9150)
#define AAF719E2348CC534__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C91B0)

inline static constexpr unsigned int AAF719E2348CC534_TypeDefinitionIndex = 13362;

struct alignas(4) AAF719E2348CC534
{
	::System::UInt64 E7F6DD29D83E6B43; // 0x10
	::miHoYo::HYG::MovementMode A27D974CB2DD464B; // 0x18
	::UnityEngine::Vector3 A3C804AF5150D0BE; // 0x1C
	::UnityEngine::Vector3 ADA6137E73215A64; // 0x28
	::UnityEngine::Vector3 E33CF33784086A6D; // 0x34
	::miHoYo::HYG::Entities::MoveTaskResult F3CF55BEF90CFF0E; // 0x40

	::System::Void _ctor(::System::UInt64 E4E28AFF57F21B8A, ::miHoYo::HYG::MovementMode BD1F4332667BD535, ::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B4CCFD31EBA337DC, ::UnityEngine::Vector3 B10FF72A2C36D6F1, ::miHoYo::HYG::Entities::MoveTaskResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::MovementMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + AAF719E2348CC534__CTOR_OFFSET))(this, E4E28AFF57F21B8A, BD1F4332667BD535, B317EBBE7F1D679C, B4CCFD31EBA337DC, B10FF72A2C36D6F1, EA4F97DD668BF1E6);
	}

	::UnityEngine::Vector3 FA4E59BE14E08E10()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF719E2348CC534_FA4E59BE14E08E10_OFFSET))(this);
	}

	::UnityEngine::Vector3 AED95F9B4EDC4442()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF719E2348CC534_AED95F9B4EDC4442_OFFSET))(this);
	}

	::System::UInt64 A3EE6D4B0000B52F()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF719E2348CC534_A3EE6D4B0000B52F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::MoveTaskResult BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskResult(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF719E2348CC534_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::UnityEngine::Vector3 BCF7E3C0746BB7CD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF719E2348CC534_BCF7E3C0746BB7CD_OFFSET))(this);
	}

	::miHoYo::HYG::MovementMode ADF134A0229886AC()
	{
		return ((::miHoYo::HYG::MovementMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF719E2348CC534_ADF134A0229886AC_OFFSET))(this);
	}
};
