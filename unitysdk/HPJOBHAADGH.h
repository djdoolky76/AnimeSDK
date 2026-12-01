#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define HPJOBHAADGH_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x166A39D0)
#define HPJOBHAADGH_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x166A3790)
#define HPJOBHAADGH__CTOR_OFFSET UNITYSDK_OFFSET(0x166A39C0)

inline static constexpr unsigned int HPJOBHAADGH_TypeDefinitionIndex = 49269;

class HPJOBHAADGH : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJOBHAADGH__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + HPJOBHAADGH_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + HPJOBHAADGH_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
