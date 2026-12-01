#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define KAPHNIFOIJI_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0xFF029E0)
#define KAPHNIFOIJI_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0xFF02610)
#define KAPHNIFOIJI__CTOR_OFFSET UNITYSDK_OFFSET(0xFF029D0)

inline static constexpr unsigned int KAPHNIFOIJI_TypeDefinitionIndex = 87446;

class KAPHNIFOIJI : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPHNIFOIJI__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + KAPHNIFOIJI_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + KAPHNIFOIJI_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
