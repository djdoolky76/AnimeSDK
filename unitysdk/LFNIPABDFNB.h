#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLIBDLFEPKM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LFNIPABDFNB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D233490)
#define LFNIPABDFNB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D2330D0)
#define LFNIPABDFNB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D2336D0)
#define LFNIPABDFNB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D233580)
#define LFNIPABDFNB_MLBJGNHDIJM_OFFSET UNITYSDK_OFFSET(0x1D233350)
#define LFNIPABDFNB_MLEMBMHOIHJ_OFFSET UNITYSDK_OFFSET(0x1D232F90)
#define LFNIPABDFNB_NMDMGLFIOPE_OFFSET UNITYSDK_OFFSET(0x1D233590)
#define LFNIPABDFNB_OIBEKMDEAMD_OFFSET UNITYSDK_OFFSET(0x1D233210)
#define LFNIPABDFNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D232F80)

inline static constexpr unsigned int LFNIPABDFNB_TypeDefinitionIndex = 15467;

class LFNIPABDFNB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PLIBDLFEPKM PCKGGOHFLAO; // 0x18
	::System::Int32 LJCCLAIPFIC; // 0x28
	::System::Int32 DIBDMDJICMK; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 GNHILAFAKGJ; // 0x38
	::System::Int32 GHFNHBFOFCD; // 0x3C

	::System::Void _ctor(::PLIBDLFEPKM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLIBDLFEPKM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LFNIPABDFNB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MLEMBMHOIHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNIPABDFNB_MLEMBMHOIHJ_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNIPABDFNB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 OIBEKMDEAMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNIPABDFNB_OIBEKMDEAMD_OFFSET))(this);
	}

	::System::Int32 MLBJGNHDIJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNIPABDFNB_MLBJGNHDIJM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNIPABDFNB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNIPABDFNB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NMDMGLFIOPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNIPABDFNB_NMDMGLFIOPE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFNIPABDFNB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
