#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHNGPBGJFMC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OCJOHAJOBDO_AONEELGNNOC_OFFSET UNITYSDK_OFFSET(0x1DA21CA0)
#define OCJOHAJOBDO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA21DE0)
#define OCJOHAJOBDO_ELIFFHBLGJJ_OFFSET UNITYSDK_OFFSET(0x1DA21940)
#define OCJOHAJOBDO_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x1DA21A80)
#define OCJOHAJOBDO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA21ED0)
#define OCJOHAJOBDO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA21EE0)
#define OCJOHAJOBDO_PDFGHOKGGIN_OFFSET UNITYSDK_OFFSET(0x1DA21B90)
#define OCJOHAJOBDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA21930)

inline static constexpr unsigned int OCJOHAJOBDO_TypeDefinitionIndex = 17993;

class OCJOHAJOBDO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IHNGPBGJFMC PCKGGOHFLAO; // 0x18
	::System::String* AAOAKIPKMGD; // 0x28
	::System::String* NAKBAPDGFEA; // 0x30
	::System::Byte NALJFKDIGOE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte IBBLKMJBGBE; // 0x3B
	::System::Int32 CAAGKGKCMOJ; // 0x3C
	::System::Int32 KELEKLAFMEB; // 0x40

	::System::Void _ctor(::IHNGPBGJFMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IHNGPBGJFMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OCJOHAJOBDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ELIFFHBLGJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOHAJOBDO_ELIFFHBLGJJ_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOHAJOBDO_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* PDFGHOKGGIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOHAJOBDO_PDFGHOKGGIN_OFFSET))(this);
	}

	::System::Int32 AONEELGNNOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOHAJOBDO_AONEELGNNOC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOHAJOBDO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OCJOHAJOBDO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOHAJOBDO_LHFANFEPJHL_OFFSET))(this);
	}
};
