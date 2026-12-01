#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define NLKGBMKBFHK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x140F7C70)
#define NLKGBMKBFHK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x140F7D30)
#define NLKGBMKBFHK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x140F7CC0)
#define NLKGBMKBFHK__CTOR_OFFSET UNITYSDK_OFFSET(0x140F7D20)

inline static constexpr unsigned int NLKGBMKBFHK_TypeDefinitionIndex = 83126;

class NLKGBMKBFHK : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKGBMKBFHK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKGBMKBFHK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLKGBMKBFHK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKGBMKBFHK_BNAEBGCGAEL_OFFSET))(this);
	}
};
