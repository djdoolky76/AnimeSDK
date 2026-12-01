#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define FHLIHLHAKCC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16CB5460)
#define FHLIHLHAKCC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16CB5550)
#define FHLIHLHAKCC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16CB54B0)
#define FHLIHLHAKCC__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB5540)

inline static constexpr unsigned int FHLIHLHAKCC_TypeDefinitionIndex = 77415;

class FHLIHLHAKCC : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLIHLHAKCC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLIHLHAKCC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FHLIHLHAKCC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLIHLHAKCC_BNAEBGCGAEL_OFFSET))(this);
	}
};
