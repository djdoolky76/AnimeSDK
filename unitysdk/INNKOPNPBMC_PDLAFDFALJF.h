#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INNKOPNPBMC;

#define INNKOPNPBMC_PDLAFDFALJF_IMCPCEEDGLL_OFFSET UNITYSDK_OFFSET(0x16240E00)
#define INNKOPNPBMC_PDLAFDFALJF__CTOR_OFFSET UNITYSDK_OFFSET(0x16240DF0)

inline static constexpr unsigned int INNKOPNPBMC_PDLAFDFALJF_TypeDefinitionIndex = 76990;

class INNKOPNPBMC_PDLAFDFALJF : public ::System::Object
{
public:
	::INNKOPNPBMC* FNBOEMNMCMG; // 0x10
	::System::Int32 PCPLKGCCHKJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INNKOPNPBMC_PDLAFDFALJF__CTOR_OFFSET))(this);
	}

	::System::Void IMCPCEEDGLL(::System::Boolean OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INNKOPNPBMC_PDLAFDFALJF_IMCPCEEDGLL_OFFSET))(this, OOFOCBNMLHG);
	}
};
