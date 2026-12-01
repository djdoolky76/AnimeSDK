#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLJEEKMKHFI_LGAGDJFLGKC.h"
#include "unitysdk/System/Object.h"

class GLJEEKMKHFI;

#define GLJEEKMKHFI_BODAGJBIDNJ_GOEIIDIJGGD_OFFSET UNITYSDK_OFFSET(0x18BE2940)
#define GLJEEKMKHFI_BODAGJBIDNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE2930)

inline static constexpr unsigned int GLJEEKMKHFI_BODAGJBIDNJ_TypeDefinitionIndex = 49853;

class GLJEEKMKHFI_BODAGJBIDNJ : public ::System::Object
{
public:
	::GLJEEKMKHFI* FNBOEMNMCMG; // 0x10
	::System::Int32 NPEBDKCKMOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJEEKMKHFI_BODAGJBIDNJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GOEIIDIJGGD(::GLJEEKMKHFI_LGAGDJFLGKC AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::GLJEEKMKHFI_LGAGDJFLGKC))((::PBYTE)hIl2Cpp + GLJEEKMKHFI_BODAGJBIDNJ_GOEIIDIJGGD_OFFSET))(this, AFIGEKDGGDN);
	}
};
