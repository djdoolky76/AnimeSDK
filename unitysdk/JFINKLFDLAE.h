#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define JFINKLFDLAE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x160DCA20)
#define JFINKLFDLAE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x160DCC50)
#define JFINKLFDLAE_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x160DCB20)
#define JFINKLFDLAE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x160DCAB0)
#define JFINKLFDLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x160DCBB0)

inline static constexpr unsigned int JFINKLFDLAE_TypeDefinitionIndex = 50536;

class JFINKLFDLAE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* PNJDNAGCNBP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFINKLFDLAE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFINKLFDLAE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JFINKLFDLAE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JFINKLFDLAE_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFINKLFDLAE_BNAEBGCGAEL_OFFSET))(this);
	}
};
