#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAAFNBJADJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KLJPBKCBHNP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB6DA30)
#define KLJPBKCBHNP_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x1BB6DB20)
#define KLJPBKCBHNP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB6DA20)
#define KLJPBKCBHNP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB6DA10)
#define KLJPBKCBHNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB6DA00)

inline static constexpr unsigned int KLJPBKCBHNP_TypeDefinitionIndex = 14360;

class KLJPBKCBHNP : public ::System::Object
{
public:
	::System::String* OIBCNGNFNNO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::MNAAFNBJADJ PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::MNAAFNBJADJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MNAAFNBJADJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KLJPBKCBHNP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJPBKCBHNP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KLJPBKCBHNP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJPBKCBHNP_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* FBJFOKLIEAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJPBKCBHNP_FBJFOKLIEAI_OFFSET))(this);
	}
};
