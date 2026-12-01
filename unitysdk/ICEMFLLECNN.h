#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define ICEMFLLECNN_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x18B34CD0)
#define ICEMFLLECNN_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x18B34900)
#define ICEMFLLECNN__CTOR_OFFSET UNITYSDK_OFFSET(0x18B34CC0)

inline static constexpr unsigned int ICEMFLLECNN_TypeDefinitionIndex = 61667;

class ICEMFLLECNN : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEMFLLECNN__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ICEMFLLECNN_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ICEMFLLECNN_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
