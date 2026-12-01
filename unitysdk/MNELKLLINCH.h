#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCKKCFEFFFB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNELKLLINCH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17733850)
#define MNELKLLINCH_DMDFJFEPOEF_OFFSET UNITYSDK_OFFSET(0x17733940)
#define MNELKLLINCH_GCANGMIJBPI_OFFSET UNITYSDK_OFFSET(0x177336F0)
#define MNELKLLINCH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17733840)
#define MNELKLLINCH_JIKIEHNLBDE_OFFSET UNITYSDK_OFFSET(0x177335B0)
#define MNELKLLINCH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17733830)
#define MNELKLLINCH__CTOR_OFFSET UNITYSDK_OFFSET(0x177335A0)

inline static constexpr unsigned int MNELKLLINCH_TypeDefinitionIndex = 10948;

class MNELKLLINCH : public ::System::Object
{
public:
	::FCKKCFEFFFB PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* AGKENBOGBJI; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 BHPMBDMLEJN; // 0x30
	::System::Int32 ADPBKBABEBB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte NALJFKDIGOE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::FCKKCFEFFFB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FCKKCFEFFFB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MNELKLLINCH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JIKIEHNLBDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNELKLLINCH_JIKIEHNLBDE_OFFSET))(this);
	}

	::System::Int32 GCANGMIJBPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNELKLLINCH_GCANGMIJBPI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNELKLLINCH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MNELKLLINCH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNELKLLINCH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DMDFJFEPOEF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNELKLLINCH_DMDFJFEPOEF_OFFSET))(this);
	}
};
