#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLJEEKMKHFI_LGAGDJFLGKC.h"
#include "unitysdk/System/Object.h"

class GLJEEKMKHFI;

#define GLJEEKMKHFI_PGKJEJNJAPG_FLCILDBALBG_OFFSET UNITYSDK_OFFSET(0x17540DD0)
#define GLJEEKMKHFI_PGKJEJNJAPG__CTOR_OFFSET UNITYSDK_OFFSET(0x17540DC0)

inline static constexpr unsigned int GLJEEKMKHFI_PGKJEJNJAPG_TypeDefinitionIndex = 49852;

class GLJEEKMKHFI_PGKJEJNJAPG : public ::System::Object
{
public:
	::GLJEEKMKHFI* FNBOEMNMCMG; // 0x10
	::System::Int32 NPEBDKCKMOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJEEKMKHFI_PGKJEJNJAPG__CTOR_OFFSET))(this);
	}

	::System::Boolean FLCILDBALBG(::GLJEEKMKHFI_LGAGDJFLGKC AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::GLJEEKMKHFI_LGAGDJFLGKC))((::PBYTE)hIl2Cpp + GLJEEKMKHFI_PGKJEJNJAPG_FLCILDBALBG_OFFSET))(this, AFIGEKDGGDN);
	}
};
