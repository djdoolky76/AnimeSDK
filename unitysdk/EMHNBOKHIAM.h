#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define EMHNBOKHIAM_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x17198660)
#define EMHNBOKHIAM_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x171984B0)
#define EMHNBOKHIAM__CTOR_OFFSET UNITYSDK_OFFSET(0x17198650)

inline static constexpr unsigned int EMHNBOKHIAM_TypeDefinitionIndex = 47241;

class EMHNBOKHIAM : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMHNBOKHIAM__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + EMHNBOKHIAM_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + EMHNBOKHIAM_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
