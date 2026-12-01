#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOKEBFMICEJ.h"
#include "unitysdk/NDOHIEKMDIB.h"

#define DOOKCAAGLMI_CDBEGFAGFMK_OFFSET UNITYSDK_OFFSET(0x1E066CE0)
#define DOOKCAAGLMI_NEFPGNFFPFI_OFFSET UNITYSDK_OFFSET(0x1E066CD0)
#define DOOKCAAGLMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E066E80)

inline static constexpr unsigned int DOOKCAAGLMI_TypeDefinitionIndex = 29606;

class DOOKCAAGLMI : public ::NDOHIEKMDIB
{
public:
	::System::Single HJJFNIJOBKB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOKCAAGLMI__CTOR_OFFSET))(this);
	}

	::DOKEBFMICEJ NEFPGNFFPFI()
	{
		return ((::DOKEBFMICEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOKCAAGLMI_NEFPGNFFPFI_OFFSET))(this);
	}

	::System::Single CDBEGFAGFMK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOKCAAGLMI_CDBEGFAGFMK_OFFSET))(this);
	}
};
