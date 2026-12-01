#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OEEKNNJKHLC;

#define OCDIAANFOEB_FBDJFLMBJCL_OFFSET UNITYSDK_OFFSET(0x14136370)
#define OCDIAANFOEB_PEIDNJBBEOM_OFFSET UNITYSDK_OFFSET(0x141362E0)
#define OCDIAANFOEB__CTOR_OFFSET UNITYSDK_OFFSET(0x14136430)

inline static constexpr unsigned int OCDIAANFOEB_TypeDefinitionIndex = 79736;

class OCDIAANFOEB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDIAANFOEB__CTOR_OFFSET))(this);
	}

	::OEEKNNJKHLC* PEIDNJBBEOM()
	{
		return ((::OEEKNNJKHLC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDIAANFOEB_PEIDNJBBEOM_OFFSET))(this);
	}

	::System::Void FBDJFLMBJCL(::OEEKNNJKHLC* KGKAIGEIEGH)
	{
		return ((::System::Void(*)(::PVOID, ::OEEKNNJKHLC*))((::PBYTE)hIl2Cpp + OCDIAANFOEB_FBDJFLMBJCL_OFFSET))(this, KGKAIGEIEGH);
	}
};
