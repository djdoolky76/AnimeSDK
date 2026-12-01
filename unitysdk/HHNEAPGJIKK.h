#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define HHNEAPGJIKK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C70B390)
#define HHNEAPGJIKK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C70B630)
#define HHNEAPGJIKK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C70B420)
#define HHNEAPGJIKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70B590)

inline static constexpr unsigned int HHNEAPGJIKK_TypeDefinitionIndex = 41468;

class HHNEAPGJIKK : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* ABKNLNFJHJG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNEAPGJIKK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNEAPGJIKK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HHNEAPGJIKK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNEAPGJIKK_BNAEBGCGAEL_OFFSET))(this);
	}
};
