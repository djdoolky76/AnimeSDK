#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/EBrSpeedLevel.h"
#include "unitysdk/System/Object.h"

class GNPKPALBDOL;

#define KDPBELPHCIC_PLFHPDNLJOB_MBGEFJCBLGF_OFFSET UNITYSDK_OFFSET(0x21518AF0)
#define KDPBELPHCIC_PLFHPDNLJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x21518AE0)

inline static constexpr unsigned int KDPBELPHCIC_PLFHPDNLJOB_TypeDefinitionIndex = 99006;

class KDPBELPHCIC_PLFHPDNLJOB : public ::System::Object
{
public:
	::MoleMole::Arcade::BallsRace::EBrSpeedLevel OBGNHPKGLKP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPBELPHCIC_PLFHPDNLJOB__CTOR_OFFSET))(this);
	}

	::System::Boolean MBGEFJCBLGF(::GNPKPALBDOL* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::GNPKPALBDOL*))((::PBYTE)hIl2Cpp + KDPBELPHCIC_PLFHPDNLJOB_MBGEFJCBLGF_OFFSET))(this, CLNKAKKJGIA);
	}
};
