#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LKCOPDLICBL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F4EA90)
#define LKCOPDLICBL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F4ED30)
#define LKCOPDLICBL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F4EB70)
#define LKCOPDLICBL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F4EC40)

inline static constexpr unsigned int LKCOPDLICBL_TypeDefinitionIndex = 63020;

class LKCOPDLICBL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* EJNCFEHMHGD; // 0x28
	::PALBHFKANAL_1<::System::Int32>* DDOHPIHLEPK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCOPDLICBL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCOPDLICBL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LKCOPDLICBL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKCOPDLICBL_BNAEBGCGAEL_OFFSET))(this);
	}
};
