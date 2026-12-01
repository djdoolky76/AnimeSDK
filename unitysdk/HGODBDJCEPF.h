#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define HGODBDJCEPF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16008CC0)
#define HGODBDJCEPF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16009060)
#define HGODBDJCEPF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16008D10)
#define HGODBDJCEPF__CTOR_OFFSET UNITYSDK_OFFSET(0x16009050)

inline static constexpr unsigned int HGODBDJCEPF_TypeDefinitionIndex = 61288;

class HGODBDJCEPF : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGODBDJCEPF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGODBDJCEPF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HGODBDJCEPF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGODBDJCEPF_BNAEBGCGAEL_OFFSET))(this);
	}
};
