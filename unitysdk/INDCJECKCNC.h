#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJAPLGFKGCB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define INDCJECKCNC_BIJBMIJFLKE_OFFSET UNITYSDK_OFFSET(0x16C3A310)
#define INDCJECKCNC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C3A220)
#define INDCJECKCNC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C3A0E0)
#define INDCJECKCNC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C3A0D0)
#define INDCJECKCNC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C3A450)
#define INDCJECKCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x16C3A0C0)

inline static constexpr unsigned int INDCJECKCNC_TypeDefinitionIndex = 17184;

class INDCJECKCNC : public ::System::Object
{
public:
	::PJAPLGFKGCB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 AKIAEEEPOMK; // 0x30

	::System::Void _ctor(::PJAPLGFKGCB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJAPLGFKGCB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + INDCJECKCNC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + INDCJECKCNC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INDCJECKCNC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INDCJECKCNC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 BIJBMIJFLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INDCJECKCNC_BIJBMIJFLKE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INDCJECKCNC_LHFANFEPJHL_OFFSET))(this);
	}
};
