#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define PLADFDPGKPH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1660D420)
#define PLADFDPGKPH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1660D5E0)
#define PLADFDPGKPH_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1660D4E0)
#define PLADFDPGKPH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1660D470)
#define PLADFDPGKPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1660D5D0)

inline static constexpr unsigned int PLADFDPGKPH_TypeDefinitionIndex = 50163;

class PLADFDPGKPH : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLADFDPGKPH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLADFDPGKPH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PLADFDPGKPH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLADFDPGKPH_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PLADFDPGKPH_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
