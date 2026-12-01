#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define CBGFPGBPALB_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x1748E740)
#define CBGFPGBPALB_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x1748E530)
#define CBGFPGBPALB__CTOR_OFFSET UNITYSDK_OFFSET(0x1748E730)

inline static constexpr unsigned int CBGFPGBPALB_TypeDefinitionIndex = 39991;

class CBGFPGBPALB : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBGFPGBPALB__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + CBGFPGBPALB_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + CBGFPGBPALB_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
