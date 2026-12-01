#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHKEAEKAFLC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IGFCHDKCBLD_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x17434B80)
#define IGFCHDKCBLD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17434A80)
#define IGFCHDKCBLD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17434E00)
#define IGFCHDKCBLD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17434A70)
#define IGFCHDKCBLD_KGLNEFKGGLC_OFFSET UNITYSDK_OFFSET(0x17434CC0)
#define IGFCHDKCBLD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17434B70)
#define IGFCHDKCBLD__CTOR_OFFSET UNITYSDK_OFFSET(0x17434A60)

inline static constexpr unsigned int IGFCHDKCBLD_TypeDefinitionIndex = 16321;

class IGFCHDKCBLD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FHKEAEKAFLC PCKGGOHFLAO; // 0x18
	::System::Int32 ELDCKJFPIJL; // 0x28
	::System::Int32 MODIGBMALMO; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::FHKEAEKAFLC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FHKEAEKAFLC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IGFCHDKCBLD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IGFCHDKCBLD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFCHDKCBLD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFCHDKCBLD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CFFINOGBNIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFCHDKCBLD_CFFINOGBNIG_OFFSET))(this);
	}

	::System::Int32 KGLNEFKGGLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFCHDKCBLD_KGLNEFKGGLC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFCHDKCBLD_GCBPCEEKCKB_OFFSET))(this);
	}
};
