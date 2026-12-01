#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_OMBMALMBMGH.h"

#define FINBKLLLFJO_KKHOJENCKFM_MDGFJCDGEOP_OFFSET UNITYSDK_OFFSET(0x134A63C0)
#define FINBKLLLFJO_KKHOJENCKFM__CTOR_OFFSET UNITYSDK_OFFSET(0x134A63B0)

inline static constexpr unsigned int FINBKLLLFJO_KKHOJENCKFM_TypeDefinitionIndex = 72678;

class FINBKLLLFJO_KKHOJENCKFM : public ::FINBKLLLFJO_OMBMALMBMGH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINBKLLLFJO_KKHOJENCKFM__CTOR_OFFSET))(this);
	}

	::System::Void MDGFJCDGEOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINBKLLLFJO_KKHOJENCKFM_MDGFJCDGEOP_OFFSET))(this);
	}
};
