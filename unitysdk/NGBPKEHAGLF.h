#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBJCCHBACGK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NGBPKEHAGLF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D53EBC0)
#define NGBPKEHAGLF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D53ECC0)
#define NGBPKEHAGLF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D53ECB0)
#define NGBPKEHAGLF_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x1D53ECD0)
#define NGBPKEHAGLF_NFDBCIMLCED_OFFSET UNITYSDK_OFFSET(0x1D53EA80)
#define NGBPKEHAGLF_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1D53E940)
#define NGBPKEHAGLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D53E930)

inline static constexpr unsigned int NGBPKEHAGLF_TypeDefinitionIndex = 11930;

class NGBPKEHAGLF : public ::System::Object
{
public:
	::MBJCCHBACGK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BNMDBAIPEBM; // 0x28
	::System::Int32 KHEKFMFIJGO; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 LKJJEMKKLOF; // 0x34

	::System::Void _ctor(::MBJCCHBACGK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MBJCCHBACGK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NGBPKEHAGLF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBPKEHAGLF_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Int32 NFDBCIMLCED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBPKEHAGLF_NFDBCIMLCED_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBPKEHAGLF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBPKEHAGLF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGBPKEHAGLF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGBPKEHAGLF_MOGHOMGBNFN_OFFSET))(this);
	}
};
