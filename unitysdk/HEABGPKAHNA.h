#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDMAFKFPGOC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HEABGPKAHNA_BMEDCDMDHDB_OFFSET UNITYSDK_OFFSET(0x16DFB6A0)
#define HEABGPKAHNA_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x16DFBA70)
#define HEABGPKAHNA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DFB5B0)
#define HEABGPKAHNA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DFB7E0)
#define HEABGPKAHNA_KNENGJDOLOD_OFFSET UNITYSDK_OFFSET(0x16DFB910)
#define HEABGPKAHNA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DFB7F0)
#define HEABGPKAHNA_MANDJHLHJLK_OFFSET UNITYSDK_OFFSET(0x16DFB800)
#define HEABGPKAHNA__CTOR_OFFSET UNITYSDK_OFFSET(0x16DFB5A0)

inline static constexpr unsigned int HEABGPKAHNA_TypeDefinitionIndex = 16594;

class HEABGPKAHNA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* CKMICGDHMHM; // 0x18
	::NDMAFKFPGOC PCKGGOHFLAO; // 0x20
	::System::Int32 OBHNCHIANAH; // 0x30
	::System::Single IABABPHAKOK; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte NALJFKDIGOE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3B
	::System::Single MDPANHBNLJN; // 0x3C

	::System::Void _ctor(::NDMAFKFPGOC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NDMAFKFPGOC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HEABGPKAHNA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEABGPKAHNA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 BMEDCDMDHDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEABGPKAHNA_BMEDCDMDHDB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HEABGPKAHNA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HEABGPKAHNA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* MANDJHLHJLK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEABGPKAHNA_MANDJHLHJLK_OFFSET))(this);
	}

	::System::Single KNENGJDOLOD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HEABGPKAHNA_KNENGJDOLOD_OFFSET))(this);
	}

	::System::Single CIJBKNHNJBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HEABGPKAHNA_CIJBKNHNJBN_OFFSET))(this);
	}
};
