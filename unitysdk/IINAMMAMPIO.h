#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJCHHLDDHMM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IINAMMAMPIO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C36AB0)
#define IINAMMAMPIO_FKPIEANGHCA_OFFSET UNITYSDK_OFFSET(0x16C36850)
#define IINAMMAMPIO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C36970)
#define IINAMMAMPIO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C36960)
#define IINAMMAMPIO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C36840)
#define IINAMMAMPIO__CTOR_OFFSET UNITYSDK_OFFSET(0x16C36830)

inline static constexpr unsigned int IINAMMAMPIO_TypeDefinitionIndex = 11274;

class IINAMMAMPIO : public ::System::Object
{
public:
	::System::String* PLHHKEPHDII; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::NJCHHLDDHMM PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::NJCHHLDDHMM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NJCHHLDDHMM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IINAMMAMPIO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IINAMMAMPIO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* FKPIEANGHCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IINAMMAMPIO_FKPIEANGHCA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IINAMMAMPIO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IINAMMAMPIO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IINAMMAMPIO_DJOBENINBLG_OFFSET))(this);
	}
};
