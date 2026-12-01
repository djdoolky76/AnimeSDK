#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOOFAMBFMFC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LLAGKBCFEDO_CNILCILBONK_OFFSET UNITYSDK_OFFSET(0x158D6640)
#define LLAGKBCFEDO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158D6540)
#define LLAGKBCFEDO_GJEKAHAPOHF_OFFSET UNITYSDK_OFFSET(0x158D6430)
#define LLAGKBCFEDO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158D6630)
#define LLAGKBCFEDO_JPDBHDNHGLM_OFFSET UNITYSDK_OFFSET(0x158D6320)
#define LLAGKBCFEDO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158D6750)
#define LLAGKBCFEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x158D6310)

inline static constexpr unsigned int LLAGKBCFEDO_TypeDefinitionIndex = 12488;

class LLAGKBCFEDO : public ::System::Object
{
public:
	::MOOFAMBFMFC PCKGGOHFLAO; // 0x10
	::System::String* PIJCMFPEKJA; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* MDDJINMFNFM; // 0x30
	::System::String* OLDIKDNDKFM; // 0x38
	::System::Int32 MPMEKCGHPMK; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Byte FAENICJPIJI; // 0x46

	::System::Void _ctor(::MOOFAMBFMFC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MOOFAMBFMFC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LLAGKBCFEDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* JPDBHDNHGLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAGKBCFEDO_JPDBHDNHGLM_OFFSET))(this);
	}

	::System::String* GJEKAHAPOHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAGKBCFEDO_GJEKAHAPOHF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAGKBCFEDO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LLAGKBCFEDO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* CNILCILBONK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAGKBCFEDO_CNILCILBONK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAGKBCFEDO_LHFANFEPJHL_OFFSET))(this);
	}
};
