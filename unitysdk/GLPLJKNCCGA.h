#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLPLJKNCCGA_CCJGCAGOBGK.h"
#include "unitysdk/GLPLJKNCCGA_KJIGICDJJKI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/Vehicle/VehicleDriftConfig.h"

#define GLPLJKNCCGA_AHKAJGCJMBO_OFFSET UNITYSDK_OFFSET(0x8514F0)
#define GLPLJKNCCGA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x851420)
#define GLPLJKNCCGA_GNGKLLNEDAL_OFFSET UNITYSDK_OFFSET(0x851610)
#define GLPLJKNCCGA_HKLMDBPPJOA_OFFSET UNITYSDK_OFFSET(0x851550)
#define GLPLJKNCCGA_IEDKBODNFBE_OFFSET UNITYSDK_OFFSET(0x851380)
#define GLPLJKNCCGA_KEPIMMENPHI_OFFSET UNITYSDK_OFFSET(0x8513D0)
#define GLPLJKNCCGA_LOBGIFPDEGI_OFFSET UNITYSDK_OFFSET(0x851330)
#define GLPLJKNCCGA_NKLMHOONHCG_OFFSET UNITYSDK_OFFSET(0x8515B0)

inline static constexpr unsigned int GLPLJKNCCGA_TypeDefinitionIndex = 64178;

struct alignas(4) GLPLJKNCCGA
{
	::System::Single DJBGFBMNEBO; // 0x10
	::System::Single NDPHGEFFCKP; // 0x14
	::GLPLJKNCCGA_KJIGICDJJKI HOIGDBAFOIM; // 0x18
	::GLPLJKNCCGA_KJIGICDJJKI NANNLDMEDFH; // 0x1C

	::System::Boolean LOBGIFPDEGI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJKNCCGA_LOBGIFPDEGI_OFFSET))(this);
	}

	::System::Boolean IEDKBODNFBE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJKNCCGA_IEDKBODNFBE_OFFSET))(this);
	}

	::System::Single KEPIMMENPHI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJKNCCGA_KEPIMMENPHI_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::MoleMole::Vehicle::VehicleDriftConfig& AKONJOFBPCK, ::GLPLJKNCCGA_CCJGCAGOBGK AGAANIGDMEN, ::System::Single JIFKLPMPILA, ::System::Boolean AEKNFJFGECD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Vehicle::VehicleDriftConfig&, ::GLPLJKNCCGA_CCJGCAGOBGK, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + GLPLJKNCCGA_APNOPDLLKKA_OFFSET))(this, AKONJOFBPCK, AGAANIGDMEN, JIFKLPMPILA, AEKNFJFGECD);
	}

	::System::Boolean AHKAJGCJMBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJKNCCGA_AHKAJGCJMBO_OFFSET))(this);
	}

	::System::Boolean HKLMDBPPJOA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJKNCCGA_HKLMDBPPJOA_OFFSET))(this);
	}

	::System::Boolean NKLMHOONHCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJKNCCGA_NKLMHOONHCG_OFFSET))(this);
	}

	::System::Void GNGKLLNEDAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJKNCCGA_GNGKLLNEDAL_OFFSET))(this);
	}
};
