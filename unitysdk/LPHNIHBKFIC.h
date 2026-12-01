#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define LPHNIHBKFIC_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x1D346700)
#define LPHNIHBKFIC_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x1D346520)
#define LPHNIHBKFIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3466F0)

inline static constexpr unsigned int LPHNIHBKFIC_TypeDefinitionIndex = 46352;

class LPHNIHBKFIC : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHNIHBKFIC__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + LPHNIHBKFIC_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + LPHNIHBKFIC_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
