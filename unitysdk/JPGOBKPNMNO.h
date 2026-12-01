#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDMGJEFAGDB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JPGOBKPNMNO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17714010)
#define JPGOBKPNMNO_FEECADKINPO_OFFSET UNITYSDK_OFFSET(0x17713DB0)
#define JPGOBKPNMNO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17713ED0)
#define JPGOBKPNMNO_GJJOGNEEFKB_OFFSET UNITYSDK_OFFSET(0x17714240)
#define JPGOBKPNMNO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17713EC0)
#define JPGOBKPNMNO_HGJDDKBAPIO_OFFSET UNITYSDK_OFFSET(0x177145D0)
#define JPGOBKPNMNO_IENJEFPMOMF_OFFSET UNITYSDK_OFFSET(0x17713C40)
#define JPGOBKPNMNO_INHEBFFPCIE_OFFSET UNITYSDK_OFFSET(0x17714490)
#define JPGOBKPNMNO_JHAHIIHAIJD_OFFSET UNITYSDK_OFFSET(0x17714100)
#define JPGOBKPNMNO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17713DA0)
#define JPGOBKPNMNO_MLCADIOPOMA_OFFSET UNITYSDK_OFFSET(0x17714380)
#define JPGOBKPNMNO__CTOR_OFFSET UNITYSDK_OFFSET(0x17713C30)

inline static constexpr unsigned int JPGOBKPNMNO_TypeDefinitionIndex = 17414;

class JPGOBKPNMNO : public ::System::Object
{
public:
	::System::String* EFFBDBGBLBO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* LOLAFJPOKLI; // 0x20
	::MDMGJEFAGDB PCKGGOHFLAO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte NALJFKDIGOE; // 0x39
	::System::Byte _padding0[0x2];
	::System::Int32 IFNGKIIHBKK; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 OLOKKGPCNHD; // 0x44
	::System::Byte FAENICJPIJI; // 0x48
	::System::Boolean CMHDEFJPOKO; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte _padding1[0x1];
	::System::Int32 OEOBODOCCPK; // 0x4C
	::System::Int32 BLBAIHNABNJ; // 0x50

	::System::Void _ctor(::MDMGJEFAGDB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MDMGJEFAGDB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JPGOBKPNMNO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean IENJEFPMOMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_IENJEFPMOMF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* FEECADKINPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_FEECADKINPO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JHAHIIHAIJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_JHAHIIHAIJD_OFFSET))(this);
	}

	::System::Int32 GJJOGNEEFKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_GJJOGNEEFKB_OFFSET))(this);
	}

	::System::String* MLCADIOPOMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_MLCADIOPOMA_OFFSET))(this);
	}

	::System::Int32 INHEBFFPCIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_INHEBFFPCIE_OFFSET))(this);
	}

	::System::Int32 HGJDDKBAPIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPGOBKPNMNO_HGJDDKBAPIO_OFFSET))(this);
	}
};
