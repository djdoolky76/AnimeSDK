#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define PBBAFLNMBKM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18019510)
#define PBBAFLNMBKM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x180196C0)
#define PBBAFLNMBKM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18019560)
#define PBBAFLNMBKM__CTOR_OFFSET UNITYSDK_OFFSET(0x180196B0)

inline static constexpr unsigned int PBBAFLNMBKM_TypeDefinitionIndex = 93441;

class PBBAFLNMBKM : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBAFLNMBKM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBAFLNMBKM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PBBAFLNMBKM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBBAFLNMBKM_BNAEBGCGAEL_OFFSET))(this);
	}
};
