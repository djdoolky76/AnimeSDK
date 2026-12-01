#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGEDFGBKIJM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JPNAMOLJLAM_BLGBHJJMAEP_OFFSET UNITYSDK_OFFSET(0x16E1C3E0)
#define JPNAMOLJLAM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E1C530)
#define JPNAMOLJLAM_GBMINAIOMIG_OFFSET UNITYSDK_OFFSET(0x16E1C040)
#define JPNAMOLJLAM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16E1BF00)
#define JPNAMOLJLAM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E1C520)
#define JPNAMOLJLAM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E1C150)
#define JPNAMOLJLAM_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x16E1C2A0)
#define JPNAMOLJLAM_PEICHBOPOKP_OFFSET UNITYSDK_OFFSET(0x16E1C160)
#define JPNAMOLJLAM__CTOR_OFFSET UNITYSDK_OFFSET(0x16E1BEF0)

inline static constexpr unsigned int JPNAMOLJLAM_TypeDefinitionIndex = 9807;

class JPNAMOLJLAM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* CBNGEGANENG; // 0x18
	::LGEDFGBKIJM PCKGGOHFLAO; // 0x20
	::System::Int32 MCOBOECIELN; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 AOMIAOLIHLK; // 0x3C
	::System::Int32 FMFHKPLBEKE; // 0x40

	::System::Void _ctor(::LGEDFGBKIJM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LGEDFGBKIJM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JPNAMOLJLAM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNAMOLJLAM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* GBMINAIOMIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNAMOLJLAM_GBMINAIOMIG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNAMOLJLAM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PEICHBOPOKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNAMOLJLAM_PEICHBOPOKP_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNAMOLJLAM_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 BLGBHJJMAEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNAMOLJLAM_BLGBHJJMAEP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JPNAMOLJLAM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNAMOLJLAM_DJOBENINBLG_OFFSET))(this);
	}
};
