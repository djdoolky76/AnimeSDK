#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOLPPLEELDA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NLJLAJAAPFF_CDHJAEALGPK_OFFSET UNITYSDK_OFFSET(0x1E0C6230)
#define NLJLAJAAPFF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0C5FE0)
#define NLJLAJAAPFF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E0C6370)
#define NLJLAJAAPFF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0C60D0)
#define NLJLAJAAPFF_LAMKHOLKEIP_OFFSET UNITYSDK_OFFSET(0x1E0C5EA0)
#define NLJLAJAAPFF_LHDGIFNLDAG_OFFSET UNITYSDK_OFFSET(0x1E0C60E0)
#define NLJLAJAAPFF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0C6220)
#define NLJLAJAAPFF_NACBDJANNOC_OFFSET UNITYSDK_OFFSET(0x1E0C5D60)
#define NLJLAJAAPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C5D50)

inline static constexpr unsigned int NLJLAJAAPFF_TypeDefinitionIndex = 10978;

class NLJLAJAAPFF : public ::System::Object
{
public:
	::JOLPPLEELDA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BCFIHGCEDHN; // 0x28
	::System::Int32 CODNNMILGHP; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 FHHJLCLAEMN; // 0x34
	::System::Int32 NKFBJADJMDM; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::JOLPPLEELDA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JOLPPLEELDA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NLJLAJAAPFF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NACBDJANNOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJLAJAAPFF_NACBDJANNOC_OFFSET))(this);
	}

	::System::Int32 LAMKHOLKEIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJLAJAAPFF_LAMKHOLKEIP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJLAJAAPFF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NLJLAJAAPFF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LHDGIFNLDAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJLAJAAPFF_LHDGIFNLDAG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJLAJAAPFF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CDHJAEALGPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJLAJAAPFF_CDHJAEALGPK_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJLAJAAPFF_GCBPCEEKCKB_OFFSET))(this);
	}
};
