#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCCMPJOEBKH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKPNCKCGBAI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB85760)
#define MKPNCKCGBAI_ELPDDCAGNJD_OFFSET UNITYSDK_OFFSET(0x1BB85980)
#define MKPNCKCGBAI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB85970)
#define MKPNCKCGBAI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB85850)
#define MKPNCKCGBAI_NJOCBCGPKAG_OFFSET UNITYSDK_OFFSET(0x1BB85860)
#define MKPNCKCGBAI_OMJFALKADCD_OFFSET UNITYSDK_OFFSET(0x1BB85650)
#define MKPNCKCGBAI_ONJBLJDOEDN_OFFSET UNITYSDK_OFFSET(0x1BB85380)
#define MKPNCKCGBAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB85370)

inline static constexpr unsigned int MKPNCKCGBAI_TypeDefinitionIndex = 12450;

class MKPNCKCGBAI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KCCMPJOEBKH PCKGGOHFLAO; // 0x18
	::System::String* KJGHKPDLLLB; // 0x28
	::System::String* PGEIDOAMDGA; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* JLDFNNDEOJJ; // 0x38
	::System::String* BKINLMNJHLI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A

	::System::Void _ctor(::KCCMPJOEBKH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KCCMPJOEBKH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MKPNCKCGBAI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ONJBLJDOEDN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPNCKCGBAI_ONJBLJDOEDN_OFFSET))(this);
	}

	::System::String* OMJFALKADCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPNCKCGBAI_OMJFALKADCD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPNCKCGBAI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPNCKCGBAI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* NJOCBCGPKAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPNCKCGBAI_NJOCBCGPKAG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKPNCKCGBAI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* ELPDDCAGNJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPNCKCGBAI_ELPDDCAGNJD_OFFSET))(this);
	}
};
