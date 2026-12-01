#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJBPLAOIOJD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HJCNNNFHKPE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141CF6C0)
#define HJCNNNFHKPE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x141CF580)
#define HJCNNNFHKPE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141CF570)
#define HJCNNNFHKPE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141CF290)
#define HJCNNNFHKPE_OGEAHGFMLKA_OFFSET UNITYSDK_OFFSET(0x141CF180)
#define HJCNNNFHKPE_PIMDBMGBJMJ_OFFSET UNITYSDK_OFFSET(0x141CF2A0)
#define HJCNNNFHKPE__CTOR_OFFSET UNITYSDK_OFFSET(0x141CF170)

inline static constexpr unsigned int HJCNNNFHKPE_TypeDefinitionIndex = 9189;

class HJCNNNFHKPE : public ::System::Object
{
public:
	::BJBPLAOIOJD PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* AHOLCAKBKCB; // 0x28
	::System::String* EAPKGFCMHHE; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E

	::System::Void _ctor(::BJBPLAOIOJD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BJBPLAOIOJD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HJCNNNFHKPE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* OGEAHGFMLKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNNNFHKPE_OGEAHGFMLKA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNNNFHKPE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PIMDBMGBJMJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNNNFHKPE_PIMDBMGBJMJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HJCNNNFHKPE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNNNFHKPE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNNNFHKPE_DJOBENINBLG_OFFSET))(this);
	}
};
