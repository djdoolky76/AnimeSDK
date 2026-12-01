#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define NGNIIMNEKHK_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x11EEC5B0)
#define NGNIIMNEKHK_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x11EEC400)
#define NGNIIMNEKHK__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEC5A0)

inline static constexpr unsigned int NGNIIMNEKHK_TypeDefinitionIndex = 51942;

class NGNIIMNEKHK : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNIIMNEKHK__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NGNIIMNEKHK_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NGNIIMNEKHK_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
