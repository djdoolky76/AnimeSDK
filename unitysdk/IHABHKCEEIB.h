#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define IHABHKCEEIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E824F90)

inline static constexpr unsigned int IHABHKCEEIB_TypeDefinitionIndex = 98101;

class IHABHKCEEIB : public ::LNDMHMPEIBC
{
public:
	::System::Single EMLDLFPNBHN; // 0x20
	::System::UInt32 BEPFMHFNMJF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHABHKCEEIB__CTOR_OFFSET))(this);
	}
};
