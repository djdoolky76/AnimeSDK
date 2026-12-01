#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define PDHFMNMECKJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x192A3090)
#define PDHFMNMECKJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x192A3360)
#define PDHFMNMECKJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x192A3170)
#define PDHFMNMECKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x192A31D0)

inline static constexpr unsigned int PDHFMNMECKJ_TypeDefinitionIndex = 97157;

class PDHFMNMECKJ : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* BNINEGHGNEF; // 0x28
	::NAKBMNEBOEM* OPCCJLIJIEO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDHFMNMECKJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDHFMNMECKJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PDHFMNMECKJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDHFMNMECKJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
