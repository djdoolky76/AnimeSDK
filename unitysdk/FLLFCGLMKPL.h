#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGNEBFNJKLD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FLLFCGLMKPL_AOFCHJFCDKP_OFFSET UNITYSDK_OFFSET(0x16DEA000)
#define FLLFCGLMKPL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DEA730)
#define FLLFCGLMKPL_EOEEHBNCGFI_OFFSET UNITYSDK_OFFSET(0x16DEA5F0)
#define FLLFCGLMKPL_FFFAPDNDLHG_OFFSET UNITYSDK_OFFSET(0x16DEA3A0)
#define FLLFCGLMKPL_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x16DEA4B0)
#define FLLFCGLMKPL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16DEA260)
#define FLLFCGLMKPL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DE9FF0)
#define FLLFCGLMKPL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DEA110)
#define FLLFCGLMKPL_LIPEJOGBIJB_OFFSET UNITYSDK_OFFSET(0x16DEA120)
#define FLLFCGLMKPL__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE9FE0)

inline static constexpr unsigned int FLLFCGLMKPL_TypeDefinitionIndex = 17751;

class FLLFCGLMKPL : public ::System::Object
{
public:
	::EGNEBFNJKLD PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* FKFFCHNAAEJ; // 0x28
	::System::String* MDDBIIEIANC; // 0x30
	::System::Int32 DGOHEMAHCHJ; // 0x38
	::System::Int32 DBMNIEPMOHI; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 CHELDDFLKNF; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte FAENICJPIJI; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A

	::System::Void _ctor(::EGNEBFNJKLD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGNEBFNJKLD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FLLFCGLMKPL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* AOFCHJFCDKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_AOFCHJFCDKP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LIPEJOGBIJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_LIPEJOGBIJB_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* FFFAPDNDLHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_FFFAPDNDLHG_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Int32 EOEEHBNCGFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_EOEEHBNCGFI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLLFCGLMKPL_DJOBENINBLG_OFFSET))(this);
	}
};
