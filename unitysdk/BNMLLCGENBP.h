#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGJPKAOHOKH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BNMLLCGENBP_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x190205B0)
#define BNMLLCGENBP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190204C0)
#define BNMLLCGENBP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1901FFA0)
#define BNMLLCGENBP_GPENADCCKKD_OFFSET UNITYSDK_OFFSET(0x19020240)
#define BNMLLCGENBP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19020230)
#define BNMLLCGENBP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190200E0)
#define BNMLLCGENBP_OCODHPLBIHM_OFFSET UNITYSDK_OFFSET(0x190200F0)
#define BNMLLCGENBP_OJIENMJGBAG_OFFSET UNITYSDK_OFFSET(0x19020380)
#define BNMLLCGENBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1901FF90)

inline static constexpr unsigned int BNMLLCGENBP_TypeDefinitionIndex = 16266;

class BNMLLCGENBP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::AGJPKAOHOKH PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 LEDIOJKBGAK; // 0x2C
	::System::Int32 NOPAEFDBJLO; // 0x30
	::System::Int32 KBMKGEDIBBO; // 0x34
	::System::Int32 GNKAMCDLMPN; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::AGJPKAOHOKH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AGJPKAOHOKH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BNMLLCGENBP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMLLCGENBP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMLLCGENBP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OCODHPLBIHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMLLCGENBP_OCODHPLBIHM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNMLLCGENBP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GPENADCCKKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMLLCGENBP_GPENADCCKKD_OFFSET))(this);
	}

	::System::Int32 OJIENMJGBAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMLLCGENBP_OJIENMJGBAG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMLLCGENBP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNMLLCGENBP_DAGMBDGMOFO_OFFSET))(this);
	}
};
