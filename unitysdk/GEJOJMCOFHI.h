#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define GEJOJMCOFHI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1989BE90)
#define GEJOJMCOFHI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1989C050)
#define GEJOJMCOFHI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1989BEE0)
#define GEJOJMCOFHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1989C040)

inline static constexpr unsigned int GEJOJMCOFHI_TypeDefinitionIndex = 81733;

class GEJOJMCOFHI : public ::IKCFHPCIPMH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJOJMCOFHI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJOJMCOFHI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GEJOJMCOFHI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEJOJMCOFHI_BNAEBGCGAEL_OFFSET))(this);
	}
};
