#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DANCEMLAGLF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HNKBNABPIAF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16945AE0)
#define HNKBNABPIAF_EBHODABEJIC_OFFSET UNITYSDK_OFFSET(0x169459A0)
#define HNKBNABPIAF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16945D30)
#define HNKBNABPIAF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16945D10)
#define HNKBNABPIAF_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x16945E70)
#define HNKBNABPIAF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16945D20)
#define HNKBNABPIAF_OJOOJPPFNAC_OFFSET UNITYSDK_OFFSET(0x16945BD0)
#define HNKBNABPIAF__CTOR_OFFSET UNITYSDK_OFFSET(0x16945990)

inline static constexpr unsigned int HNKBNABPIAF_TypeDefinitionIndex = 10459;

class HNKBNABPIAF : public ::System::Object
{
public:
	::DANCEMLAGLF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 JFOIMIEGMED; // 0x28
	::System::Int32 DNFNLGEKCPD; // 0x2C
	::System::Int32 KDONCMPMEJO; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::DANCEMLAGLF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DANCEMLAGLF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HNKBNABPIAF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 EBHODABEJIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBNABPIAF_EBHODABEJIC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBNABPIAF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 OJOOJPPFNAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBNABPIAF_OJOOJPPFNAC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HNKBNABPIAF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBNABPIAF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBNABPIAF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBNABPIAF_JAHEEEHBEDA_OFFSET))(this);
	}
};
