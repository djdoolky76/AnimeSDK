#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define CAOAMJOHOOB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1150B3E0)
#define CAOAMJOHOOB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18F46630)
#define CAOAMJOHOOB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1150B4C0)
#define CAOAMJOHOOB__CTOR_OFFSET UNITYSDK_OFFSET(0x18F464A0)

inline static constexpr unsigned int CAOAMJOHOOB_TypeDefinitionIndex = 95446;

class CAOAMJOHOOB : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* OPCCJLIJIEO; // 0x28
	::NAKBMNEBOEM* BNINEGHGNEF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOAMJOHOOB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOAMJOHOOB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CAOAMJOHOOB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOAMJOHOOB_BNAEBGCGAEL_OFFSET))(this);
	}
};
