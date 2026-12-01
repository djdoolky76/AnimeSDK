#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define HOEEDGDNNCB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x188DD2A0)
#define HOEEDGDNNCB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x188DD360)
#define HOEEDGDNNCB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x188DD2F0)
#define HOEEDGDNNCB__CTOR_OFFSET UNITYSDK_OFFSET(0x188DD350)

inline static constexpr unsigned int HOEEDGDNNCB_TypeDefinitionIndex = 93353;

class HOEEDGDNNCB : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEEDGDNNCB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEEDGDNNCB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HOEEDGDNNCB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEEDGDNNCB_BNAEBGCGAEL_OFFSET))(this);
	}
};
