#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPDHJFGIFEA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NHIEOIPBCHN_CKENNLMKPPO_OFFSET UNITYSDK_OFFSET(0x1EDA90E0)
#define NHIEOIPBCHN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EDA8FE0)
#define NHIEOIPBCHN_DOGIJNEJINH_OFFSET UNITYSDK_OFFSET(0x1EDA8D80)
#define NHIEOIPBCHN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EDA8E90)
#define NHIEOIPBCHN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EDA90D0)
#define NHIEOIPBCHN_OOCMMIOHAHH_OFFSET UNITYSDK_OFFSET(0x1EDA8EA0)
#define NHIEOIPBCHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDA8D70)

inline static constexpr unsigned int NHIEOIPBCHN_TypeDefinitionIndex = 13962;

class NHIEOIPBCHN : public ::System::Object
{
public:
	::System::String* JPPFPCKHEJP; // 0x10
	::IPDHJFGIFEA PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 NGHHDCEMMOB; // 0x30
	::System::Int32 KPLHNIKJMNO; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::IPDHJFGIFEA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IPDHJFGIFEA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NHIEOIPBCHN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* DOGIJNEJINH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIEOIPBCHN_DOGIJNEJINH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NHIEOIPBCHN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OOCMMIOHAHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIEOIPBCHN_OOCMMIOHAHH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIEOIPBCHN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIEOIPBCHN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CKENNLMKPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIEOIPBCHN_CKENNLMKPPO_OFFSET))(this);
	}
};
