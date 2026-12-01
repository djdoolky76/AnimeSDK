#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/COMFBBNBCBB.h"
#include "unitysdk/GLPLJKNCCGA.h"

namespace MoleMole::Vehicle { class VehicleConfig; }

#define DBKACCFBAFE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x855F60)
#define DBKACCFBAFE_BFIALGGMPGF_OFFSET UNITYSDK_OFFSET(0x399360)
#define DBKACCFBAFE_HEINEJMLCLB_OFFSET UNITYSDK_OFFSET(0x405370)
#define DBKACCFBAFE_LOGKLIDAKBD_OFFSET UNITYSDK_OFFSET(0x40B270)

inline static constexpr unsigned int DBKACCFBAFE_TypeDefinitionIndex = 82822;

struct alignas(4) DBKACCFBAFE
{
	::System::Single MDBCJHKCLHN; // 0x10
	::System::Single PGECEAOMDJF; // 0x14
	::System::Single PHCLOKMJKBA; // 0x18
	::System::Single FONBLPLNHLD; // 0x1C
	::System::Single LOIIOFOKOCN; // 0x20

	::System::Single LOGKLIDAKBD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKACCFBAFE_LOGKLIDAKBD_OFFSET))(this);
	}

	::System::Single APNOPDLLKKA(::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL, ::GLPLJKNCCGA& CLHCOHCBMPE, ::COMFBBNBCBB& LLCILGINNFJ, ::System::Single FPGNKPLMGEA, ::System::Single GJPEOBDOAOH, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Vehicle::VehicleConfig*, ::GLPLJKNCCGA&, ::COMFBBNBCBB&, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DBKACCFBAFE_APNOPDLLKKA_OFFSET))(this, HBJOMBHDEDL, CLHCOHCBMPE, LLCILGINNFJ, FPGNKPLMGEA, GJPEOBDOAOH, HILCHFMJCHO);
	}

	::System::Single BFIALGGMPGF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKACCFBAFE_BFIALGGMPGF_OFFSET))(this);
	}

	::System::Single HEINEJMLCLB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DBKACCFBAFE_HEINEJMLCLB_OFFSET))(this);
	}
};
