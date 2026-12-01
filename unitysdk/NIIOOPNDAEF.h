#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define NIIOOPNDAEF_AKPPNLFHPHM_OFFSET UNITYSDK_OFFSET(0x14EB9140)
#define NIIOOPNDAEF_FPCDKLKLBIP_OFFSET UNITYSDK_OFFSET(0x14EB8980)
#define NIIOOPNDAEF__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB9130)

inline static constexpr unsigned int NIIOOPNDAEF_TypeDefinitionIndex = 80497;

class NIIOOPNDAEF : public ::LMONOIAAKCK
{
public:
	// static const ::System::Int32 MAOKJPLEGMG = 0x7535; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIOOPNDAEF__CTOR_OFFSET))(this);
	}

	::System::Void FPCDKLKLBIP(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NIIOOPNDAEF_FPCDKLKLBIP_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void AKPPNLFHPHM(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NIIOOPNDAEF_AKPPNLFHPHM_OFFSET))(this, JHCNJMPAMGC);
	}
};
