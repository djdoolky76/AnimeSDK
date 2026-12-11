#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F139803939159CAE.h"

#define EAF9A132A9EE4646_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBB6A610)
#define EAF9A132A9EE4646_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBB6A540)
#define EAF9A132A9EE4646__CTOR_OFFSET UNITYSDK_OFFSET(0xBB6A620)

inline static constexpr unsigned int EAF9A132A9EE4646_TypeDefinitionIndex = 10055;

class EAF9A132A9EE4646 : public ::F139803939159CAE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAF9A132A9EE4646__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAF9A132A9EE4646_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAF9A132A9EE4646_B733EEAA29E5306F_OFFSET))(this);
	}
};
