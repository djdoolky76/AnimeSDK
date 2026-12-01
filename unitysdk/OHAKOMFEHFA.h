#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEHMLGALHNK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OHAKOMFEHFA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C5CB30)
#define OHAKOMFEHFA_FNMHPIHPKOP_OFFSET UNITYSDK_OFFSET(0x18C5CD60)
#define OHAKOMFEHFA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C5CE70)
#define OHAKOMFEHFA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C5CF90)
#define OHAKOMFEHFA_MKEEEMEKCJE_OFFSET UNITYSDK_OFFSET(0x18C5CE80)
#define OHAKOMFEHFA_PHLEOMHLKBO_OFFSET UNITYSDK_OFFSET(0x18C5CC20)
#define OHAKOMFEHFA__CTOR_OFFSET UNITYSDK_OFFSET(0x18C5CB20)

inline static constexpr unsigned int OHAKOMFEHFA_TypeDefinitionIndex = 15243;

class OHAKOMFEHFA : public ::System::Object
{
public:
	::System::String* BENPAGFFENA; // 0x10
	::LEHMLGALHNK PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* FLGICKEMIOM; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 LBOLPMHJPDG; // 0x3C

	::System::Void _ctor(::LEHMLGALHNK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LEHMLGALHNK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OHAKOMFEHFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAKOMFEHFA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PHLEOMHLKBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAKOMFEHFA_PHLEOMHLKBO_OFFSET))(this);
	}

	::System::String* FNMHPIHPKOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAKOMFEHFA_FNMHPIHPKOP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OHAKOMFEHFA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MKEEEMEKCJE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAKOMFEHFA_MKEEEMEKCJE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAKOMFEHFA_LHFANFEPJHL_OFFSET))(this);
	}
};
