#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define IKFIKOOHDHD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C79C50)
#define IKFIKOOHDHD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13C79E00)
#define IKFIKOOHDHD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13C79CE0)
#define IKFIKOOHDHD__CTOR_OFFSET UNITYSDK_OFFSET(0x13C79D40)

inline static constexpr unsigned int IKFIKOOHDHD_TypeDefinitionIndex = 42802;

class IKFIKOOHDHD : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* AJPEANLBCHN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFIKOOHDHD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFIKOOHDHD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IKFIKOOHDHD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFIKOOHDHD_BNAEBGCGAEL_OFFSET))(this);
	}
};
