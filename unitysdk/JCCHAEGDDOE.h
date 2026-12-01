#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define JCCHAEGDDOE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148617D0)
#define JCCHAEGDDOE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14861940)
#define JCCHAEGDDOE_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x14861890)
#define JCCHAEGDDOE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14861820)
#define JCCHAEGDDOE__CTOR_OFFSET UNITYSDK_OFFSET(0x14861930)

inline static constexpr unsigned int JCCHAEGDDOE_TypeDefinitionIndex = 46596;

class JCCHAEGDDOE : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCHAEGDDOE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCHAEGDDOE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JCCHAEGDDOE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCHAEGDDOE_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JCCHAEGDDOE_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
