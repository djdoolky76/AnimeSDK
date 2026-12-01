#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;

#define INLBMLEGFGP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14D73EA0)
#define INLBMLEGFGP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14D743F0)
#define INLBMLEGFGP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14D73F80)
#define INLBMLEGFGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D74260)

inline static constexpr unsigned int INLBMLEGFGP_TypeDefinitionIndex = 82365;

class INLBMLEGFGP : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* BNINEGHGNEF; // 0x28
	::NAKBMNEBOEM* OPCCJLIJIEO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLBMLEGFGP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLBMLEGFGP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + INLBMLEGFGP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLBMLEGFGP_BNAEBGCGAEL_OFFSET))(this);
	}
};
