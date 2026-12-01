#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class IFLIGANEDIK;
class OFIBAGJPNKP;

#define GLOPGFELBOP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17CAC950)
#define GLOPGFELBOP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17CACB40)
#define GLOPGFELBOP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17CACA30)
#define GLOPGFELBOP__CTOR_OFFSET UNITYSDK_OFFSET(0x17CACAE0)

inline static constexpr unsigned int GLOPGFELBOP_TypeDefinitionIndex = 54129;

class GLOPGFELBOP : public ::IKCFHPCIPMH
{
public:
	::IFLIGANEDIK* KPMMMAFIKAG; // 0x28
	::OFIBAGJPNKP* HPMHBDJDINP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOPGFELBOP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOPGFELBOP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GLOPGFELBOP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOPGFELBOP_BNAEBGCGAEL_OFFSET))(this);
	}
};
