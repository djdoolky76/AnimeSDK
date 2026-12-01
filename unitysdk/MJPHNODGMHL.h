#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define MJPHNODGMHL_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x1567DF10)
#define MJPHNODGMHL_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x1567DB30)
#define MJPHNODGMHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1567DF00)

inline static constexpr unsigned int MJPHNODGMHL_TypeDefinitionIndex = 93597;

class MJPHNODGMHL : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJPHNODGMHL__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + MJPHNODGMHL_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + MJPHNODGMHL_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
