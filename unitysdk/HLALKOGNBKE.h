#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HLALKOGNBKE_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x173EEE70)
#define HLALKOGNBKE_GHIIEHLJGPE_OFFSET UNITYSDK_OFFSET(0x173EEE80)
#define HLALKOGNBKE__CTOR_OFFSET UNITYSDK_OFFSET(0x173EEE60)

inline static constexpr unsigned int HLALKOGNBKE_TypeDefinitionIndex = 47577;

class HLALKOGNBKE : public ::System::Object
{
public:
	::System::UInt32 _DOGOMCIFEGI_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLALKOGNBKE__CTOR_OFFSET))(this);
	}

	::System::UInt32 GAHDPKBDOKJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLALKOGNBKE_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Void GHIIEHLJGPE(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HLALKOGNBKE_GHIIEHLJGPE_OFFSET))(this, HNKPIJBBEMN);
	}
};
