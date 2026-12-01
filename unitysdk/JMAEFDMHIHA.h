#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define JMAEFDMHIHA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16294720)
#define JMAEFDMHIHA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x162947D0)
#define JMAEFDMHIHA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16294770)
#define JMAEFDMHIHA__CTOR_OFFSET UNITYSDK_OFFSET(0x162947C0)

inline static constexpr unsigned int JMAEFDMHIHA_TypeDefinitionIndex = 53666;

class JMAEFDMHIHA : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAEFDMHIHA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAEFDMHIHA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JMAEFDMHIHA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMAEFDMHIHA_BNAEBGCGAEL_OFFSET))(this);
	}
};
