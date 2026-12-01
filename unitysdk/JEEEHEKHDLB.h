#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFKPIEMDPKA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JEEEHEKHDLB_AIMMICKBMAA_OFFSET UNITYSDK_OFFSET(0x16E16920)
#define JEEEHEKHDLB_CCDOGPLCGJH_OFFSET UNITYSDK_OFFSET(0x16E16290)
#define JEEEHEKHDLB_DJEKHLIBMDN_OFFSET UNITYSDK_OFFSET(0x16E165B0)
#define JEEEHEKHDLB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E163A0)
#define JEEEHEKHDLB_EDGAENOKEOC_OFFSET UNITYSDK_OFFSET(0x16E166D0)
#define JEEEHEKHDLB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E16490)
#define JEEEHEKHDLB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E166C0)
#define JEEEHEKHDLB_MGJICODJCNC_OFFSET UNITYSDK_OFFSET(0x16E16810)
#define JEEEHEKHDLB_PKMGGBPHJDO_OFFSET UNITYSDK_OFFSET(0x16E164A0)
#define JEEEHEKHDLB__CTOR_OFFSET UNITYSDK_OFFSET(0x16E16280)

inline static constexpr unsigned int JEEEHEKHDLB_TypeDefinitionIndex = 13552;

class JEEEHEKHDLB : public ::System::Object
{
public:
	::IFKPIEMDPKA PCKGGOHFLAO; // 0x10
	::System::String* KOOMEILNBEE; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* NPCEFMAHCNK; // 0x30
	::System::String* EGEKIFJAHFD; // 0x38
	::System::String* IAOEKAFEICF; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 LOBBPNJCBAN; // 0x4C
	::System::Int32 AGJNIAEJGHC; // 0x50

	::System::Void _ctor(::IFKPIEMDPKA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IFKPIEMDPKA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JEEEHEKHDLB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CCDOGPLCGJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_CCDOGPLCGJH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* PKMGGBPHJDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_PKMGGBPHJDO_OFFSET))(this);
	}

	::System::String* DJEKHLIBMDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_DJEKHLIBMDN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EDGAENOKEOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_EDGAENOKEOC_OFFSET))(this);
	}

	::System::String* MGJICODJCNC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_MGJICODJCNC_OFFSET))(this);
	}

	::System::Int32 AIMMICKBMAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEEHEKHDLB_AIMMICKBMAA_OFFSET))(this);
	}
};
