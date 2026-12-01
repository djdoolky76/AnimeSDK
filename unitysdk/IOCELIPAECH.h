#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define IOCELIPAECH_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x160B7FF0)
#define IOCELIPAECH_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x160B7E10)
#define IOCELIPAECH__CTOR_OFFSET UNITYSDK_OFFSET(0x160B7FE0)

inline static constexpr unsigned int IOCELIPAECH_TypeDefinitionIndex = 40659;

class IOCELIPAECH : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCELIPAECH__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + IOCELIPAECH_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + IOCELIPAECH_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
