#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define FDOEJNJKKHO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x154EAD40)
#define FDOEJNJKKHO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x154EAF10)
#define FDOEJNJKKHO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x154EAD90)
#define FDOEJNJKKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x154EAF00)

inline static constexpr unsigned int FDOEJNJKKHO_TypeDefinitionIndex = 86385;

class FDOEJNJKKHO : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOEJNJKKHO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOEJNJKKHO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FDOEJNJKKHO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOEJNJKKHO_BNAEBGCGAEL_OFFSET))(this);
	}
};
