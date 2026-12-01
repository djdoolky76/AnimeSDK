#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLFMPNFNMOB.h"
#include "unitysdk/OPDBGLFNJAL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OJINAGLNAIK_AJNAHEHEHMH_OFFSET UNITYSDK_OFFSET(0x180943C0)
#define OJINAGLNAIK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18094720)
#define OJINAGLNAIK_FAKBFDOIILF_OFFSET UNITYSDK_OFFSET(0x180944D0)
#define OJINAGLNAIK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18094830)
#define OJINAGLNAIK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18094820)
#define OJINAGLNAIK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18094810)
#define OJINAGLNAIK_LHFDNCCGCIL_OFFSET UNITYSDK_OFFSET(0x18094970)
#define OJINAGLNAIK_LICHOAFFDAP_OFFSET UNITYSDK_OFFSET(0x180945E0)
#define OJINAGLNAIK__CTOR_OFFSET UNITYSDK_OFFSET(0x180943B0)

inline static constexpr unsigned int OJINAGLNAIK_TypeDefinitionIndex = 14111;

class OJINAGLNAIK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* EOFOCLKOCBH; // 0x18
	::KLFMPNFNMOB PCKGGOHFLAO; // 0x20
	::System::String* BKGLDJBLFBM; // 0x30
	::OPDBGLFNJAL FKJBCCBGNKA; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Boolean CCOGNAFLEED; // 0x3E
	::System::Byte FAENICJPIJI; // 0x3F
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::KLFMPNFNMOB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KLFMPNFNMOB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OJINAGLNAIK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* AJNAHEHEHMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJINAGLNAIK_AJNAHEHEHMH_OFFSET))(this);
	}

	::System::String* FAKBFDOIILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJINAGLNAIK_FAKBFDOIILF_OFFSET))(this);
	}

	::OPDBGLFNJAL LICHOAFFDAP()
	{
		return ((::OPDBGLFNJAL(*)(::PVOID))((::PBYTE)hIl2Cpp + OJINAGLNAIK_LICHOAFFDAP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJINAGLNAIK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJINAGLNAIK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OJINAGLNAIK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJINAGLNAIK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFDNCCGCIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJINAGLNAIK_LHFDNCCGCIL_OFFSET))(this);
	}
};
