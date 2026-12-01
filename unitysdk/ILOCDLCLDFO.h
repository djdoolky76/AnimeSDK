#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define ILOCDLCLDFO_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x19C10B90)
#define ILOCDLCLDFO_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x19C10960)
#define ILOCDLCLDFO__CTOR_OFFSET UNITYSDK_OFFSET(0x19C10B80)

inline static constexpr unsigned int ILOCDLCLDFO_TypeDefinitionIndex = 52193;

class ILOCDLCLDFO : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILOCDLCLDFO__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ILOCDLCLDFO_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ILOCDLCLDFO_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
