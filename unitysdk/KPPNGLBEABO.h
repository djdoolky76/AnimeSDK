#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define KPPNGLBEABO_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x10BCDDB0)
#define KPPNGLBEABO_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x10BCDD40)
#define KPPNGLBEABO__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCDDA0)

inline static constexpr unsigned int KPPNGLBEABO_TypeDefinitionIndex = 43702;

class KPPNGLBEABO : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPPNGLBEABO__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + KPPNGLBEABO_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + KPPNGLBEABO_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
