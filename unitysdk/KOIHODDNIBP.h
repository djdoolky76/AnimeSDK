#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/EBrSpeedLevel.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KOIHODDNIBP_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x983540)

inline static constexpr unsigned int KOIHODDNIBP_TypeDefinitionIndex = 99004;

struct alignas(4) KOIHODDNIBP
{
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::MoleMole::Arcade::BallsRace::EBrSpeedLevel BBDNCAGLHGP; // 0x14
	::MoleMole::Arcade::BallsRace::EBrSpeedLevel ENIMNEAAHJB; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIHODDNIBP_EBKJDEOBNDN_OFFSET))(this);
	}
};
