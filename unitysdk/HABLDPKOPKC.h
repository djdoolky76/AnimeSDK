#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define HABLDPKOPKC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17E2EA30)
#define HABLDPKOPKC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17E2EBE0)
#define HABLDPKOPKC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17E2EAC0)
#define HABLDPKOPKC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E2EB20)

inline static constexpr unsigned int HABLDPKOPKC_TypeDefinitionIndex = 61243;

class HABLDPKOPKC : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABLDPKOPKC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABLDPKOPKC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HABLDPKOPKC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABLDPKOPKC_BNAEBGCGAEL_OFFSET))(this);
	}
};
