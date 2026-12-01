#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class EHHIFIHFEEB;
template <typename T> class PALBHFKANAL_1;

#define EKPCFKIGEDH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14466550)
#define EKPCFKIGEDH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14466930)
#define EKPCFKIGEDH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14466630)
#define EKPCFKIGEDH__CTOR_OFFSET UNITYSDK_OFFSET(0x14466890)

inline static constexpr unsigned int EKPCFKIGEDH_TypeDefinitionIndex = 58183;

class EKPCFKIGEDH : public ::IKCFHPCIPMH
{
public:
	::EHHIFIHFEEB* CPCNGFFCLGO; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* JOKAMPAPEIF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPCFKIGEDH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPCFKIGEDH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EKPCFKIGEDH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPCFKIGEDH_BNAEBGCGAEL_OFFSET))(this);
	}
};
