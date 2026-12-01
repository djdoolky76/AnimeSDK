#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OEEKNNJKHLC;

#define EIHNJOFGPJG_FBDJFLMBJCL_OFFSET UNITYSDK_OFFSET(0x1AC7E190)
#define EIHNJOFGPJG_PEIDNJBBEOM_OFFSET UNITYSDK_OFFSET(0x1AC7E100)
#define EIHNJOFGPJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC7E290)

inline static constexpr unsigned int EIHNJOFGPJG_TypeDefinitionIndex = 44060;

class EIHNJOFGPJG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHNJOFGPJG__CTOR_OFFSET))(this);
	}

	::OEEKNNJKHLC* PEIDNJBBEOM()
	{
		return ((::OEEKNNJKHLC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHNJOFGPJG_PEIDNJBBEOM_OFFSET))(this);
	}

	::System::Void FBDJFLMBJCL(::OEEKNNJKHLC* KGKAIGEIEGH)
	{
		return ((::System::Void(*)(::PVOID, ::OEEKNNJKHLC*))((::PBYTE)hIl2Cpp + EIHNJOFGPJG_FBDJFLMBJCL_OFFSET))(this, KGKAIGEIEGH);
	}
};
