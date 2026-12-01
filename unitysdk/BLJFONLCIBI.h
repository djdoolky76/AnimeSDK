#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define BLJFONLCIBI_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x181A8E40)
#define BLJFONLCIBI_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x181A8950)
#define BLJFONLCIBI__CTOR_OFFSET UNITYSDK_OFFSET(0x181A8E30)

inline static constexpr unsigned int BLJFONLCIBI_TypeDefinitionIndex = 39269;

class BLJFONLCIBI : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLJFONLCIBI__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BLJFONLCIBI_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BLJFONLCIBI_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
