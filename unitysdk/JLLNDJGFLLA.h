#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMONOIAAKCK.h"

class EHKAKHCIPKA;

#define JLLNDJGFLLA_NBLMJHMLLMG_OFFSET UNITYSDK_OFFSET(0x18F19740)
#define JLLNDJGFLLA_ONCDDIFGPID_OFFSET UNITYSDK_OFFSET(0x18F194B0)
#define JLLNDJGFLLA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F19730)

inline static constexpr unsigned int JLLNDJGFLLA_TypeDefinitionIndex = 89887;

class JLLNDJGFLLA : public ::LMONOIAAKCK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLNDJGFLLA__CTOR_OFFSET))(this);
	}

	::System::Void ONCDDIFGPID(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + JLLNDJGFLLA_ONCDDIFGPID_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void NBLMJHMLLMG(::EHKAKHCIPKA* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + JLLNDJGFLLA_NBLMJHMLLMG_OFFSET))(this, JHCNJMPAMGC);
	}
};
