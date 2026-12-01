#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define IHIGGJICDNK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CB32A10)
#define IHIGGJICDNK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CB32F80)
#define IHIGGJICDNK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CB32B50)
#define IHIGGJICDNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB32E40)

inline static constexpr unsigned int IHIGGJICDNK_TypeDefinitionIndex = 88892;

class IHIGGJICDNK : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIGGJICDNK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIGGJICDNK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IHIGGJICDNK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHIGGJICDNK_BNAEBGCGAEL_OFFSET))(this);
	}
};
