#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMJAPIEOJLD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BHHFEEPGEGH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17961780)
#define BHHFEEPGEGH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17961530)
#define BHHFEEPGEGH_GCFKEAJPBLI_OFFSET UNITYSDK_OFFSET(0x17961670)
#define BHHFEEPGEGH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x179612F0)
#define BHHFEEPGEGH_IANCDABCDBP_OFFSET UNITYSDK_OFFSET(0x17961420)
#define BHHFEEPGEGH_JEPMCAMFENK_OFFSET UNITYSDK_OFFSET(0x17961300)
#define BHHFEEPGEGH_KEHIHOHGDMI_OFFSET UNITYSDK_OFFSET(0x17961870)
#define BHHFEEPGEGH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17961410)
#define BHHFEEPGEGH__CTOR_OFFSET UNITYSDK_OFFSET(0x179612E0)

inline static constexpr unsigned int BHHFEEPGEGH_TypeDefinitionIndex = 16528;

class BHHFEEPGEGH : public ::System::Object
{
public:
	::HMJAPIEOJLD PCKGGOHFLAO; // 0x10
	::System::String* IEENAHFJIIF; // 0x20
	::System::String* AJINKEFCJFC; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* LNFKOMOIDCI; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 JLIHBKIFPKL; // 0x44
	::System::Byte FAENICJPIJI; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A

	::System::Void _ctor(::HMJAPIEOJLD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HMJAPIEOJLD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BHHFEEPGEGH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHHFEEPGEGH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* JEPMCAMFENK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHFEEPGEGH_JEPMCAMFENK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHFEEPGEGH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IANCDABCDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHFEEPGEGH_IANCDABCDBP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHFEEPGEGH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* GCFKEAJPBLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHFEEPGEGH_GCFKEAJPBLI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHFEEPGEGH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KEHIHOHGDMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHFEEPGEGH_KEHIHOHGDMI_OFFSET))(this);
	}
};
