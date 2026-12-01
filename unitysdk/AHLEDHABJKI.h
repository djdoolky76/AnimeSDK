#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define AHLEDHABJKI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16504D60)
#define AHLEDHABJKI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165052E0)
#define AHLEDHABJKI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16504DF0)
#define AHLEDHABJKI__CTOR_OFFSET UNITYSDK_OFFSET(0x16505240)

inline static constexpr unsigned int AHLEDHABJKI_TypeDefinitionIndex = 80917;

class AHLEDHABJKI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLEDHABJKI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLEDHABJKI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHLEDHABJKI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLEDHABJKI_BNAEBGCGAEL_OFFSET))(this);
	}
};
