#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define MNBNBNDOPPN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x108499F0)
#define MNBNBNDOPPN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x10849D60)
#define MNBNBNDOPPN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10849A80)
#define MNBNBNDOPPN__CTOR_OFFSET UNITYSDK_OFFSET(0x10849CC0)

inline static constexpr unsigned int MNBNBNDOPPN_TypeDefinitionIndex = 65146;

class MNBNBNDOPPN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBNBNDOPPN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBNBNDOPPN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNBNBNDOPPN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBNBNDOPPN_BNAEBGCGAEL_OFFSET))(this);
	}
};
