#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define MPHGPKKCMFI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159D91B0)
#define MPHGPKKCMFI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x159D9670)
#define MPHGPKKCMFI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159D9290)
#define MPHGPKKCMFI__CTOR_OFFSET UNITYSDK_OFFSET(0x159D94E0)

inline static constexpr unsigned int MPHGPKKCMFI_TypeDefinitionIndex = 85944;

class MPHGPKKCMFI : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* ELIOONMJKDM; // 0x28
	::KLEAOGNADDK* PEJFADHCDOK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHGPKKCMFI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHGPKKCMFI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MPHGPKKCMFI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPHGPKKCMFI_BNAEBGCGAEL_OFFSET))(this);
	}
};
