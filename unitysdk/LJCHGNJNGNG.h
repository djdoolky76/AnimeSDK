#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define LJCHGNJNGNG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x131C0360)
#define LJCHGNJNGNG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x131C0630)
#define LJCHGNJNGNG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x131C0440)
#define LJCHGNJNGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x131C04A0)

inline static constexpr unsigned int LJCHGNJNGNG_TypeDefinitionIndex = 74227;

class LJCHGNJNGNG : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* BGPODEDDMLG; // 0x28
	::NAKBMNEBOEM* KJKMEGBJKHF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCHGNJNGNG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCHGNJNGNG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LJCHGNJNGNG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCHGNJNGNG_BNAEBGCGAEL_OFFSET))(this);
	}
};
