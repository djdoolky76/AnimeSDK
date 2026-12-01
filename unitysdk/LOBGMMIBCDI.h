#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFINKJDKDEJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LOBGMMIBCDI_BACEGFODIOD_OFFSET UNITYSDK_OFFSET(0x1D23A550)
#define LOBGMMIBCDI_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x1D23A2C0)
#define LOBGMMIBCDI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D23A1D0)
#define LOBGMMIBCDI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D23A690)
#define LOBGMMIBCDI_GGJDBMKNOKN_OFFSET UNITYSDK_OFFSET(0x1D23A410)
#define LOBGMMIBCDI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D23A7D0)
#define LOBGMMIBCDI_HFJIGIEIFCM_OFFSET UNITYSDK_OFFSET(0x1D23A090)
#define LOBGMMIBCDI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D23A400)
#define LOBGMMIBCDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D23A080)

inline static constexpr unsigned int LOBGMMIBCDI_TypeDefinitionIndex = 11414;

class LOBGMMIBCDI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FFINKJDKDEJ PCKGGOHFLAO; // 0x18
	::System::Int32 PGHCEBFLOMI; // 0x28
	::System::Int32 NLJIBPOAIDJ; // 0x2C
	::System::Int32 GNKAMCDLMPN; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 IFNAJMHJDBC; // 0x3C

	::System::Void _ctor(::FFINKJDKDEJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FFINKJDKDEJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LOBGMMIBCDI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HFJIGIEIFCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGMMIBCDI_HFJIGIEIFCM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGMMIBCDI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGMMIBCDI_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGMMIBCDI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GGJDBMKNOKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGMMIBCDI_GGJDBMKNOKN_OFFSET))(this);
	}

	::System::Int32 BACEGFODIOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGMMIBCDI_BACEGFODIOD_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOBGMMIBCDI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LOBGMMIBCDI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
