#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KJFGJHDDNFL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class NIKBLNEMPII;
template <typename T> class PGMHFOFPNIN_1;

#define EJALBELCGFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19A3CEF0)
#define EJALBELCGFG_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x19A3D0D0)
#define EJALBELCGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x19A3CDB0)

inline static constexpr unsigned int EJALBELCGFG_TypeDefinitionIndex = 43441;

class EJALBELCGFG : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* FLMLDPDJGOJ; // 0x10
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x18
	::KJFGJHDDNFL BPNMMAOGHGA; // 0x20
	::System::Int32 DCMGPGCNKEO; // 0x24

	::System::Void _ctor(::System::Boolean MDGOHFHOOIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJALBELCGFG__CTOR_OFFSET))(this, MDGOHFHOOIL);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJALBELCGFG_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + EJALBELCGFG_DMPPFLBDGIJ_OFFSET))(this);
	}
};
