#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEMMKGKIMKB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ODGEFGNLDBI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18090730)
#define ODGEFGNLDBI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18090820)
#define ODGEFGNLDBI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18090720)
#define ODGEFGNLDBI_MOGDEPDKJLG_OFFSET UNITYSDK_OFFSET(0x18090830)
#define ODGEFGNLDBI__CTOR_OFFSET UNITYSDK_OFFSET(0x18090710)

inline static constexpr unsigned int ODGEFGNLDBI_TypeDefinitionIndex = 12812;

class ODGEFGNLDBI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HEMMKGKIMKB PCKGGOHFLAO; // 0x18
	::System::Int32 FPOPJEPGHMG; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::HEMMKGKIMKB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HEMMKGKIMKB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ODGEFGNLDBI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGEFGNLDBI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGEFGNLDBI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ODGEFGNLDBI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MOGDEPDKJLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGEFGNLDBI_MOGDEPDKJLG_OFFSET))(this);
	}
};
