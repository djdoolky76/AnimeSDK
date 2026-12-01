#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define ALKJKAPKAEJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1518E820)
#define ALKJKAPKAEJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1518EA30)
#define ALKJKAPKAEJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1518E8B0)
#define ALKJKAPKAEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1518E990)

inline static constexpr unsigned int ALKJKAPKAEJ_TypeDefinitionIndex = 40093;

class ALKJKAPKAEJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* LAHAOIAFFEK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKJKAPKAEJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKJKAPKAEJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ALKJKAPKAEJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKJKAPKAEJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
