#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define KADLEDCMCOF_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x10B7C7C0)
#define KADLEDCMCOF_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x10B7C760)
#define KADLEDCMCOF__CTOR_OFFSET UNITYSDK_OFFSET(0x10B7C7B0)

inline static constexpr unsigned int KADLEDCMCOF_TypeDefinitionIndex = 92813;

class KADLEDCMCOF : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KADLEDCMCOF__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + KADLEDCMCOF_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + KADLEDCMCOF_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
