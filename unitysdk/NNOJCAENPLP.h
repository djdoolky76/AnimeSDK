#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define NNOJCAENPLP_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x117DC060)
#define NNOJCAENPLP_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x117DBE30)
#define NNOJCAENPLP__CTOR_OFFSET UNITYSDK_OFFSET(0x117DC050)

inline static constexpr unsigned int NNOJCAENPLP_TypeDefinitionIndex = 87348;

class NNOJCAENPLP : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOJCAENPLP__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NNOJCAENPLP_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NNOJCAENPLP_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
