#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define JFEAMGJDFJF_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x1C3B6ED0)
#define JFEAMGJDFJF_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x1C3B6D00)
#define JFEAMGJDFJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3B6EC0)

inline static constexpr unsigned int JFEAMGJDFJF_TypeDefinitionIndex = 87692;

class JFEAMGJDFJF : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFEAMGJDFJF__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + JFEAMGJDFJF_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + JFEAMGJDFJF_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
