#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_OMBMALMBMGH.h"

namespace System { class String; }

#define FINBKLLLFJO_PCDLKKILBHD_MDGFJCDGEOP_OFFSET UNITYSDK_OFFSET(0x17BA69F0)
#define FINBKLLLFJO_PCDLKKILBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x17BA69E0)

inline static constexpr unsigned int FINBKLLLFJO_PCDLKKILBHD_TypeDefinitionIndex = 72685;

class FINBKLLLFJO_PCDLKKILBHD : public ::FINBKLLLFJO_OMBMALMBMGH
{
public:
	::System::String* ICNFGOGGLMA; // 0x28

	::System::Void _ctor(::System::String* ICNFGOGGLMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_PCDLKKILBHD__CTOR_OFFSET))(this, ICNFGOGGLMA);
	}

	::System::Void MDGFJCDGEOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINBKLLLFJO_PCDLKKILBHD_MDGFJCDGEOP_OFFSET))(this);
	}
};
