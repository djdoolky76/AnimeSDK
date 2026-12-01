#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBMLMMEKEJH.h"

class EHKAKHCIPKA;

#define NIIANCGHAEK_KOOGJBAMBGJ_OFFSET UNITYSDK_OFFSET(0x1201BD10)
#define NIIANCGHAEK_NAACKBMJPMN_OFFSET UNITYSDK_OFFSET(0x1201BA80)
#define NIIANCGHAEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1201BD00)

inline static constexpr unsigned int NIIANCGHAEK_TypeDefinitionIndex = 46320;

class NIIANCGHAEK : public ::FBMLMMEKEJH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIIANCGHAEK__CTOR_OFFSET))(this);
	}

	::System::Void NAACKBMJPMN(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NIIANCGHAEK_NAACKBMJPMN_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void KOOGJBAMBGJ(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NIIANCGHAEK_KOOGJBAMBGJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
