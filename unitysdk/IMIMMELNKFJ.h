#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJAMJJFLDDE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IMIMMELNKFJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x169516C0)
#define IMIMMELNKFJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16951440)
#define IMIMMELNKFJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16951430)
#define IMIMMELNKFJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x169512E0)
#define IMIMMELNKFJ_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x169517B0)
#define IMIMMELNKFJ_NFDBCIMLCED_OFFSET UNITYSDK_OFFSET(0x169512F0)
#define IMIMMELNKFJ_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x16951580)
#define IMIMMELNKFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x169512D0)

inline static constexpr unsigned int IMIMMELNKFJ_TypeDefinitionIndex = 16238;

class IMIMMELNKFJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PJAMJJFLDDE PCKGGOHFLAO; // 0x18
	::System::Int32 KHEKFMFIJGO; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 BNMDBAIPEBM; // 0x34
	::System::Int32 LKJJEMKKLOF; // 0x38

	::System::Void _ctor(::PJAMJJFLDDE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJAMJJFLDDE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IMIMMELNKFJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMMELNKFJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NFDBCIMLCED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMMELNKFJ_NFDBCIMLCED_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMIMMELNKFJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMMELNKFJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMMELNKFJ_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMMELNKFJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMIMMELNKFJ_MOGHOMGBNFN_OFFSET))(this);
	}
};
