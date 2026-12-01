#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HALPCKDMONN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MPBAOAALLPK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB71570)
#define MPBAOAALLPK_EKFHMCNHLMG_OFFSET UNITYSDK_OFFSET(0x1AB71080)
#define MPBAOAALLPK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB712D0)
#define MPBAOAALLPK_INFICKIJKJN_OFFSET UNITYSDK_OFFSET(0x1AB71190)
#define MPBAOAALLPK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB71420)
#define MPBAOAALLPK_LHMFGLMPGHF_OFFSET UNITYSDK_OFFSET(0x1AB712E0)
#define MPBAOAALLPK_MBKAHKECPGH_OFFSET UNITYSDK_OFFSET(0x1AB71430)
#define MPBAOAALLPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB71070)

inline static constexpr unsigned int MPBAOAALLPK_TypeDefinitionIndex = 13635;

class MPBAOAALLPK : public ::System::Object
{
public:
	::System::String* HAGHFGEEDHH; // 0x10
	::System::String* PIMILAGCCMH; // 0x18
	::HALPCKDMONN PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 DDFOJNMJCOC; // 0x3C
	::System::Int32 BNNAAGDEFKG; // 0x40
	::System::Int32 PNBMOBBIPGI; // 0x44

	::System::Void _ctor(::HALPCKDMONN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HALPCKDMONN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPBAOAALLPK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EKFHMCNHLMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBAOAALLPK_EKFHMCNHLMG_OFFSET))(this);
	}

	::System::Int32 INFICKIJKJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBAOAALLPK_INFICKIJKJN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPBAOAALLPK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LHMFGLMPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBAOAALLPK_LHMFGLMPGHF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBAOAALLPK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MBKAHKECPGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBAOAALLPK_MBKAHKECPGH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPBAOAALLPK_DJOBENINBLG_OFFSET))(this);
	}
};
