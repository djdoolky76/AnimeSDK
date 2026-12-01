#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKJKCDOMJON.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IHAHKIKALDP_CLPFDKPJPJI_OFFSET UNITYSDK_OFFSET(0x18904340)
#define IHAHKIKALDP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18904100)
#define IHAHKIKALDP_ELPCOOPBIDK_OFFSET UNITYSDK_OFFSET(0x18904820)
#define IHAHKIKALDP_FCPKIOIJPPO_OFFSET UNITYSDK_OFFSET(0x18904490)
#define IHAHKIKALDP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x189046E0)
#define IHAHKIKALDP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18904480)
#define IHAHKIKALDP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x189041F0)
#define IHAHKIKALDP_LHKFNIPJIAM_OFFSET UNITYSDK_OFFSET(0x18904200)
#define IHAHKIKALDP_PFENBBGNCOE_OFFSET UNITYSDK_OFFSET(0x189045D0)
#define IHAHKIKALDP__CTOR_OFFSET UNITYSDK_OFFSET(0x189040F0)

inline static constexpr unsigned int IHAHKIKALDP_TypeDefinitionIndex = 17796;

class IHAHKIKALDP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::BKJKCDOMJON PCKGGOHFLAO; // 0x18
	::System::String* KFOLLEMOOMP; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 KLNJGGKKFLP; // 0x38
	::System::Int32 DPBDHOBEADL; // 0x3C
	::System::Int32 IENBCEDLKED; // 0x40
	::System::Int32 FLKOPFMEFLN; // 0x44

	::System::Void _ctor(::BKJKCDOMJON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BKJKCDOMJON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IHAHKIKALDP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAHKIKALDP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAHKIKALDP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LHKFNIPJIAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAHKIKALDP_LHKFNIPJIAM_OFFSET))(this);
	}

	::System::Int32 CLPFDKPJPJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAHKIKALDP_CLPFDKPJPJI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IHAHKIKALDP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FCPKIOIJPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAHKIKALDP_FCPKIOIJPPO_OFFSET))(this);
	}

	::System::String* PFENBBGNCOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAHKIKALDP_PFENBBGNCOE_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAHKIKALDP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 ELPCOOPBIDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAHKIKALDP_ELPCOOPBIDK_OFFSET))(this);
	}
};
