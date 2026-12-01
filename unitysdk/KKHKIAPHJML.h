#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKAEBPFHMPD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKHKIAPHJML_CGHENMOIOKB_OFFSET UNITYSDK_OFFSET(0x17451630)
#define KKHKIAPHJML_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17451770)
#define KKHKIAPHJML_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x174519A0)
#define KKHKIAPHJML_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17451AE0)
#define KKHKIAPHJML_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17451620)
#define KKHKIAPHJML_MKBNMMECBOC_OFFSET UNITYSDK_OFFSET(0x17451240)
#define KKHKIAPHJML_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x17451510)
#define KKHKIAPHJML_OOOPNOPBJNK_OFFSET UNITYSDK_OFFSET(0x17451860)
#define KKHKIAPHJML__CTOR_OFFSET UNITYSDK_OFFSET(0x17451230)

inline static constexpr unsigned int KKHKIAPHJML_TypeDefinitionIndex = 17503;

class KKHKIAPHJML : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JOPPCHLACCO; // 0x10
	::KKAEBPFHMPD PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* ADPMEKLOGMI; // 0x30
	::System::Int32 DMFGGOOEHGC; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 BHGLINJPAID; // 0x44

	::System::Void _ctor(::KKAEBPFHMPD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKAEBPFHMPD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KKHKIAPHJML__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MKBNMMECBOC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKIAPHJML_MKBNMMECBOC_OFFSET))(this);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKIAPHJML_MMDJBEMIPDJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKIAPHJML_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CGHENMOIOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKIAPHJML_CGHENMOIOKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKIAPHJML_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 OOOPNOPBJNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKIAPHJML_OOOPNOPBJNK_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHKIAPHJML_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KKHKIAPHJML_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
