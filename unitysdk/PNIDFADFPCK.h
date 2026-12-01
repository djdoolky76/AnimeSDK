#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/EBrSpeedLevel.h"

#define PNIDFADFPCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA11E20)

inline static constexpr unsigned int PNIDFADFPCK_TypeDefinitionIndex = 97568;

class PNIDFADFPCK : public ::MHBPLIIMEOP
{
public:
	::MoleMole::Arcade::BallsRace::EBrSpeedLevel BBDNCAGLHGP; // 0x20
	::MoleMole::Arcade::BallsRace::EBrSpeedLevel ENIMNEAAHJB; // 0x24
	::System::UInt32 HJCGMCBJIIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIDFADFPCK__CTOR_OFFSET))(this);
	}
};
