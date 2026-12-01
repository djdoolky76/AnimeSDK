#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAMHABAOAKA.h"
#include "unitysdk/GBCGPPJAKEN.h"

class IDAKIEACBJE;

#define NEPEPJCKHGH_BKEPPFPPMAK_OFFSET UNITYSDK_OFFSET(0x140D33E0)
#define NEPEPJCKHGH_LBDCAHAANIJ_OFFSET UNITYSDK_OFFSET(0x140D33C0)
#define NEPEPJCKHGH__CTOR_OFFSET UNITYSDK_OFFSET(0x140D33D0)

inline static constexpr unsigned int NEPEPJCKHGH_TypeDefinitionIndex = 88136;

class NEPEPJCKHGH : public ::GBCGPPJAKEN
{
public:
	::System::Void _ctor(::IDAKIEACBJE* KLFOMICBCJC)
	{
		return ((::System::Void(*)(::PVOID, ::IDAKIEACBJE*))((::PBYTE)hIl2Cpp + NEPEPJCKHGH__CTOR_OFFSET))(this, KLFOMICBCJC);
	}

	::FAMHABAOAKA LBDCAHAANIJ()
	{
		return ((::FAMHABAOAKA(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPEPJCKHGH_LBDCAHAANIJ_OFFSET))(this);
	}

	::System::Void BKEPPFPPMAK(::System::Int32 NIEIPEBHNHB, ::System::Int32 CPGCABNKJOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEPEPJCKHGH_BKEPPFPPMAK_OFFSET))(this, NIEIPEBHNHB, CPGCABNKJOD);
	}
};
