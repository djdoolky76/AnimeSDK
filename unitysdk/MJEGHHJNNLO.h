#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define MJEGHHJNNLO_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x14DF4530)
#define MJEGHHJNNLO_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x14DF42D0)
#define MJEGHHJNNLO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF4520)

inline static constexpr unsigned int MJEGHHJNNLO_TypeDefinitionIndex = 52870;

class MJEGHHJNNLO : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJEGHHJNNLO__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + MJEGHHJNNLO_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + MJEGHHJNNLO_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
