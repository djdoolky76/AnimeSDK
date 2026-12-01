#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIJGENKLBGI.h"

#define KADICHDPKGA_KMDNDBBJOIN_OFFSET UNITYSDK_OFFSET(0x14AAD100)
#define KADICHDPKGA__CTOR_OFFSET UNITYSDK_OFFSET(0x14AAD0C0)

inline static constexpr unsigned int KADICHDPKGA_TypeDefinitionIndex = 41197;

class KADICHDPKGA : public ::NIJGENKLBGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KADICHDPKGA__CTOR_OFFSET))(this);
	}

	::System::Boolean KMDNDBBJOIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KADICHDPKGA_KMDNDBBJOIN_OFFSET))(this);
	}
};
