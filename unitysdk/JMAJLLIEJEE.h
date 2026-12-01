#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/EBrSpeedLevel.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JMAJLLIEJEE_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x97C4B0)

inline static constexpr unsigned int JMAJLLIEJEE_TypeDefinitionIndex = 97586;

struct alignas(4) JMAJLLIEJEE
{
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::MoleMole::Arcade::BallsRace::EBrSpeedLevel BBDNCAGLHGP; // 0x14
	::MoleMole::Arcade::BallsRace::EBrSpeedLevel ENIMNEAAHJB; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAJLLIEJEE_EBKJDEOBNDN_OFFSET))(this);
	}
};
