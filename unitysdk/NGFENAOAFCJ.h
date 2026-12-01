#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define NGFENAOAFCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14EB00F0)
#define NGFENAOAFCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14EB02B0)
#define NGFENAOAFCJ_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14EB01B0)
#define NGFENAOAFCJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14EB0140)
#define NGFENAOAFCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB02A0)

inline static constexpr unsigned int NGFENAOAFCJ_TypeDefinitionIndex = 56973;

class NGFENAOAFCJ : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFENAOAFCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFENAOAFCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NGFENAOAFCJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NGFENAOAFCJ_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGFENAOAFCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
