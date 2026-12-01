#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define OCDAKGKIBEP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A72300)
#define OCDAKGKIBEP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A72640)
#define OCDAKGKIBEP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A72390)
#define OCDAKGKIBEP__CTOR_OFFSET UNITYSDK_OFFSET(0x18A72580)

inline static constexpr unsigned int OCDAKGKIBEP_TypeDefinitionIndex = 91436;

class OCDAKGKIBEP : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDAKGKIBEP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDAKGKIBEP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OCDAKGKIBEP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDAKGKIBEP_BNAEBGCGAEL_OFFSET))(this);
	}
};
