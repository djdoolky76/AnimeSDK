#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define OHOKADBHBME_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x14A0DD00)
#define OHOKADBHBME_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x14A0DAA0)
#define OHOKADBHBME__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0DCF0)

inline static constexpr unsigned int OHOKADBHBME_TypeDefinitionIndex = 89471;

class OHOKADBHBME : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOKADBHBME__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OHOKADBHBME_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OHOKADBHBME_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
