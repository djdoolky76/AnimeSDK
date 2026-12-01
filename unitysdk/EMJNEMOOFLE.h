#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define EMJNEMOOFLE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16221B70)
#define EMJNEMOOFLE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16221DE0)
#define EMJNEMOOFLE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16221BC0)
#define EMJNEMOOFLE__CTOR_OFFSET UNITYSDK_OFFSET(0x16221DD0)

inline static constexpr unsigned int EMJNEMOOFLE_TypeDefinitionIndex = 75686;

class EMJNEMOOFLE : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNEMOOFLE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNEMOOFLE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EMJNEMOOFLE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNEMOOFLE_BNAEBGCGAEL_OFFSET))(this);
	}
};
