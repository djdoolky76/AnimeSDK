#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LMIGGOABHIH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14DC7190)
#define LMIGGOABHIH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14DC76C0)
#define LMIGGOABHIH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14DC72E0)
#define LMIGGOABHIH__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7590)

inline static constexpr unsigned int LMIGGOABHIH_TypeDefinitionIndex = 93122;

class LMIGGOABHIH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* ICINKJDOFIM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* JNKGKPKOOEF; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* NBKKNGPGHCI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIGGOABHIH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIGGOABHIH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LMIGGOABHIH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIGGOABHIH_BNAEBGCGAEL_OFFSET))(this);
	}
};
