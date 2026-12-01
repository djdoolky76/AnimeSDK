#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_NBNIMNBOPAG.h"
#include "unitysdk/FINBKLLLFJO_PKNNNKJENMH.h"

namespace System { class String; }

#define FINBKLLLFJO_AGELDADMLHA_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x17ECF210)
#define FINBKLLLFJO_AGELDADMLHA__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECF1F0)

inline static constexpr unsigned int FINBKLLLFJO_AGELDADMLHA_TypeDefinitionIndex = 72715;

class FINBKLLLFJO_AGELDADMLHA : public ::FINBKLLLFJO_NBNIMNBOPAG
{
public:
	::System::String* CECHFPKABCF; // 0x28
	::System::String* ICBGGHFFBNC; // 0x30
	::FINBKLLLFJO_PKNNNKJENMH JPMMACCKCCP; // 0x38

	::System::Void _ctor(::System::String* HFEPKOFLJHD, ::System::String* NCKIMCOBCMK, ::FINBKLLLFJO_PKNNNKJENMH KDKLLPFLBNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::FINBKLLLFJO_PKNNNKJENMH))((::PBYTE)hIl2Cpp + FINBKLLLFJO_AGELDADMLHA__CTOR_OFFSET))(this, HFEPKOFLJHD, NCKIMCOBCMK, KDKLLPFLBNG);
	}

	::System::Boolean INFPHDFDNAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FINBKLLLFJO_AGELDADMLHA_INFPHDFDNAK_OFFSET))(this);
	}
};
