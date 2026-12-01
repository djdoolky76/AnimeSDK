#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define OLPJDPPJECO_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x18A95C30)
#define OLPJDPPJECO_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x18A95A60)
#define OLPJDPPJECO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A95C20)

inline static constexpr unsigned int OLPJDPPJECO_TypeDefinitionIndex = 83899;

class OLPJDPPJECO : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPJDPPJECO__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OLPJDPPJECO_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + OLPJDPPJECO_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
