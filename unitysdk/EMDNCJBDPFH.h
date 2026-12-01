#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLLPADEOFOL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EMDNCJBDPFH_CLPFDKPJPJI_OFFSET UNITYSDK_OFFSET(0x190CB3C0)
#define EMDNCJBDPFH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190CB650)
#define EMDNCJBDPFH_FCPKIOIJPPO_OFFSET UNITYSDK_OFFSET(0x190CB510)
#define EMDNCJBDPFH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x190CB130)
#define EMDNCJBDPFH_GEKLGOJAIBF_OFFSET UNITYSDK_OFFSET(0x190CB740)
#define EMDNCJBDPFH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190CB3B0)
#define EMDNCJBDPFH_HGDBBDDEALM_OFFSET UNITYSDK_OFFSET(0x190CB270)
#define EMDNCJBDPFH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190CB500)
#define EMDNCJBDPFH__CTOR_OFFSET UNITYSDK_OFFSET(0x190CB120)

inline static constexpr unsigned int EMDNCJBDPFH_TypeDefinitionIndex = 13333;

class EMDNCJBDPFH : public ::System::Object
{
public:
	::KLLPADEOFOL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 MLNGEANLCAP; // 0x2C
	::System::Int32 FLKOPFMEFLN; // 0x30
	::System::Int32 HJOIMCEKMHK; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 DPBDHOBEADL; // 0x3C

	::System::Void _ctor(::KLLPADEOFOL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KLLPADEOFOL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EMDNCJBDPFH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDNCJBDPFH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 HGDBBDDEALM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDNCJBDPFH_HGDBBDDEALM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMDNCJBDPFH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CLPFDKPJPJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDNCJBDPFH_CLPFDKPJPJI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDNCJBDPFH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FCPKIOIJPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDNCJBDPFH_FCPKIOIJPPO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDNCJBDPFH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GEKLGOJAIBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDNCJBDPFH_GEKLGOJAIBF_OFFSET))(this);
	}
};
