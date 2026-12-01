#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFNPOCPEODA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CBDFEHBBNDE_BACEGFODIOD_OFFSET UNITYSDK_OFFSET(0x15347920)
#define CBDFEHBBNDE_BLNOJPPJBAO_OFFSET UNITYSDK_OFFSET(0x15347420)
#define CBDFEHBBNDE_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x153476A0)
#define CBDFEHBBNDE_DFHECDIODEJ_OFFSET UNITYSDK_OFFSET(0x15347560)
#define CBDFEHBBNDE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15347A70)
#define CBDFEHBBNDE_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x153477E0)
#define CBDFEHBBNDE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x153472E0)
#define CBDFEHBBNDE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15347A60)
#define CBDFEHBBNDE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x153472D0)
#define CBDFEHBBNDE__CTOR_OFFSET UNITYSDK_OFFSET(0x153472C0)

inline static constexpr unsigned int CBDFEHBBNDE_TypeDefinitionIndex = 13954;

class CBDFEHBBNDE : public ::System::Object
{
public:
	::EFNPOCPEODA PCKGGOHFLAO; // 0x10
	::System::String* HAGHFGEEDHH; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 GCFMFNLJGAA; // 0x30
	::System::Byte NALJFKDIGOE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x37
	::System::Int32 ILCKEIMNJCG; // 0x38
	::System::Int32 HJCCMJMCFLP; // 0x3C
	::System::Int32 HGPFIJFEBOD; // 0x40
	::System::Int32 EELIBLAHBCN; // 0x44
	::System::Int32 PGHCEBFLOMI; // 0x48
	::System::Int32 NDCLAIDDDCO; // 0x4C
	::System::Int32 MKBOALJNGDB; // 0x50
	::System::Int32 GNKAMCDLMPN; // 0x54
	::System::Int32 DGOHEMAHCHJ; // 0x58

	::System::Void _ctor(::EFNPOCPEODA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EFNPOCPEODA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CBDFEHBBNDE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 BLNOJPPJBAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_BLNOJPPJBAO_OFFSET))(this);
	}

	::System::Int32 DFHECDIODEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_DFHECDIODEJ_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Int32 BACEGFODIOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_BACEGFODIOD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBDFEHBBNDE_DJOBENINBLG_OFFSET))(this);
	}
};
