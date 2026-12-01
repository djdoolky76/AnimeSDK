#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBMLMMEKEJH.h"

class EHKAKHCIPKA;

#define ACJCHJFEBFG_KOOGJBAMBGJ_OFFSET UNITYSDK_OFFSET(0x15777410)
#define ACJCHJFEBFG_NAACKBMJPMN_OFFSET UNITYSDK_OFFSET(0x15777180)
#define ACJCHJFEBFG__CTOR_OFFSET UNITYSDK_OFFSET(0x15777400)

inline static constexpr unsigned int ACJCHJFEBFG_TypeDefinitionIndex = 70065;

class ACJCHJFEBFG : public ::FBMLMMEKEJH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACJCHJFEBFG__CTOR_OFFSET))(this);
	}

	::System::Void NAACKBMJPMN(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ACJCHJFEBFG_NAACKBMJPMN_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void KOOGJBAMBGJ(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + ACJCHJFEBFG_KOOGJBAMBGJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
