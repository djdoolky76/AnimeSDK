#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPPPOHIJGAC.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define HBBDJIJADHE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18BF6590)
#define HBBDJIJADHE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18BF67A0)
#define HBBDJIJADHE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18BF66E0)
#define HBBDJIJADHE__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF6730)

inline static constexpr unsigned int HBBDJIJADHE_TypeDefinitionIndex = 53684;

class HBBDJIJADHE : public ::EPPPOHIJGAC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDJIJADHE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDJIJADHE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HBBDJIJADHE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBDJIJADHE_BNAEBGCGAEL_OFFSET))(this);
	}
};
