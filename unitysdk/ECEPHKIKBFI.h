#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define ECEPHKIKBFI_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x160EB240)
#define ECEPHKIKBFI_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x160EB1B0)
#define ECEPHKIKBFI__CTOR_OFFSET UNITYSDK_OFFSET(0x160EB230)

inline static constexpr unsigned int ECEPHKIKBFI_TypeDefinitionIndex = 49962;

class ECEPHKIKBFI : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEPHKIKBFI__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ECEPHKIKBFI_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ECEPHKIKBFI_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
