#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define BHBGCGOMNPK_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x1833E120)
#define BHBGCGOMNPK_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x1833DE10)
#define BHBGCGOMNPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1833E110)

inline static constexpr unsigned int BHBGCGOMNPK_TypeDefinitionIndex = 85343;

class BHBGCGOMNPK : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHBGCGOMNPK__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BHBGCGOMNPK_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BHBGCGOMNPK_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
