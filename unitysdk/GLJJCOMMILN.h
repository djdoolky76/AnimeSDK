#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNIBANAFGLB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GLJJCOMMILN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CB779E0)
#define GLJJCOMMILN_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x1CB77C10)
#define GLJJCOMMILN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CB779C0)
#define GLJJCOMMILN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CB779D0)
#define GLJJCOMMILN_MHCIKLGNJLP_OFFSET UNITYSDK_OFFSET(0x1CB77AD0)
#define GLJJCOMMILN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB779B0)

inline static constexpr unsigned int GLJJCOMMILN_TypeDefinitionIndex = 17215;

class GLJJCOMMILN : public ::System::Object
{
public:
	::LNIBANAFGLB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 LKPICLOPMON; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 OMBPLJGHBHF; // 0x30

	::System::Void _ctor(::LNIBANAFGLB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LNIBANAFGLB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GLJJCOMMILN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GLJJCOMMILN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJJCOMMILN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJJCOMMILN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MHCIKLGNJLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJJCOMMILN_MHCIKLGNJLP_OFFSET))(this);
	}

	::System::Int32 GOCPGPIIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJJCOMMILN_GOCPGPIIMEJ_OFFSET))(this);
	}
};
