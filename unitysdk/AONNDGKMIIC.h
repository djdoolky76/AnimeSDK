#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIAOMAMBLMN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define AONNDGKMIIC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19013820)
#define AONNDGKMIIC_FEEEDCHLLJL_OFFSET UNITYSDK_OFFSET(0x19013A60)
#define AONNDGKMIIC_GJPFIJKKOEK_OFFSET UNITYSDK_OFFSET(0x190136E0)
#define AONNDGKMIIC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19013910)
#define AONNDGKMIIC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19013BA0)
#define AONNDGKMIIC_OMNNEPFENFF_OFFSET UNITYSDK_OFFSET(0x19013920)
#define AONNDGKMIIC_PFAGJOBJNBD_OFFSET UNITYSDK_OFFSET(0x19013BB0)
#define AONNDGKMIIC__CTOR_OFFSET UNITYSDK_OFFSET(0x190136D0)

inline static constexpr unsigned int AONNDGKMIIC_TypeDefinitionIndex = 12241;

class AONNDGKMIIC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GIAOMAMBLMN PCKGGOHFLAO; // 0x18
	::System::Int32 OJJJMGMJIOB; // 0x28
	::System::Int32 HBMPKBLIBNL; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 ECPCGPGGKLB; // 0x34
	::System::Int32 PNFPIKCNDBN; // 0x38

	::System::Void _ctor(::GIAOMAMBLMN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GIAOMAMBLMN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AONNDGKMIIC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GJPFIJKKOEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONNDGKMIIC_GJPFIJKKOEK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONNDGKMIIC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AONNDGKMIIC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OMNNEPFENFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONNDGKMIIC_OMNNEPFENFF_OFFSET))(this);
	}

	::System::Int32 FEEEDCHLLJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONNDGKMIIC_FEEEDCHLLJL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AONNDGKMIIC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PFAGJOBJNBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AONNDGKMIIC_PFAGJOBJNBD_OFFSET))(this);
	}
};
