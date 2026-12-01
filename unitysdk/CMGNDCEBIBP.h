#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/System/ValueType.h"

#define CMGNDCEBIBP_CIMLKLGPLCB_OFFSET UNITYSDK_OFFSET(0x84D800)
#define CMGNDCEBIBP_FMGMFPAFGJK_OFFSET UNITYSDK_OFFSET(0x84D850)
#define CMGNDCEBIBP__CTOR_OFFSET UNITYSDK_OFFSET(0x84D7D0)

inline static constexpr unsigned int CMGNDCEBIBP_TypeDefinitionIndex = 75277;

struct alignas(4) CMGNDCEBIBP
{
	::MEPCLABEJOI HNKPIJBBEMN; // 0x10
	::MEPCLABEJOI GJAIDBBKNBF; // 0x28
	::System::Int32 IMJJIGLFCJD; // 0x40

	::System::Void _ctor(::MEPCLABEJOI& NMNOJIBLAOG, ::MEPCLABEJOI& MCHEHODNJPD)
	{
		return ((::System::Void(*)(::PVOID, ::MEPCLABEJOI&, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + CMGNDCEBIBP__CTOR_OFFSET))(this, NMNOJIBLAOG, MCHEHODNJPD);
	}

	::System::Void CIMLKLGPLCB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMGNDCEBIBP_CIMLKLGPLCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FMGMFPAFGJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNDCEBIBP_FMGMFPAFGJK_OFFSET))(this);
	}
};
