#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define IMEBLCGGOFB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165A3990)
#define IMEBLCGGOFB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165A3DB0)
#define IMEBLCGGOFB_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x165A3AE0)
#define IMEBLCGGOFB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165A3A70)
#define IMEBLCGGOFB__CTOR_OFFSET UNITYSDK_OFFSET(0x165A3CC0)

inline static constexpr unsigned int IMEBLCGGOFB_TypeDefinitionIndex = 86944;

class IMEBLCGGOFB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* ICOHNNMCABP; // 0x28
	::PALBHFKANAL_1<::System::Int32>* AGIKBKMDMPA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBLCGGOFB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBLCGGOFB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IMEBLCGGOFB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEBLCGGOFB_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IMEBLCGGOFB_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
