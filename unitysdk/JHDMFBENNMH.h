#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define JHDMFBENNMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1827A360)
#define JHDMFBENNMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1827A540)
#define JHDMFBENNMH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1827A3B0)
#define JHDMFBENNMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1827A530)

inline static constexpr unsigned int JHDMFBENNMH_TypeDefinitionIndex = 81712;

class JHDMFBENNMH : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMFBENNMH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMFBENNMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JHDMFBENNMH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDMFBENNMH_BNAEBGCGAEL_OFFSET))(this);
	}
};
