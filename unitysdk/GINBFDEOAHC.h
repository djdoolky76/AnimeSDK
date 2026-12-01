#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAKPNNHHBCG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GINBFDEOAHC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C1FFC0)
#define GINBFDEOAHC_EBHLCNHDBPB_OFFSET UNITYSDK_OFFSET(0x16C20200)
#define GINBFDEOAHC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C1FE70)
#define GINBFDEOAHC_HOEBOEIOMGN_OFFSET UNITYSDK_OFFSET(0x16C20340)
#define GINBFDEOAHC_HPKKHBDBJDA_OFFSET UNITYSDK_OFFSET(0x16C1FE80)
#define GINBFDEOAHC_LEICCLBHMCF_OFFSET UNITYSDK_OFFSET(0x16C200B0)
#define GINBFDEOAHC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C201F0)
#define GINBFDEOAHC__CTOR_OFFSET UNITYSDK_OFFSET(0x16C1FE60)

inline static constexpr unsigned int GINBFDEOAHC_TypeDefinitionIndex = 14113;

class GINBFDEOAHC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NAKPNNHHBCG PCKGGOHFLAO; // 0x18
	::System::Int32 ODNDNLOOLJJ; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 NABAHOPBNPM; // 0x30
	::System::Int32 GKAGCHINAOA; // 0x34
	::System::Int32 NNNHHECOFEO; // 0x38

	::System::Void _ctor(::NAKPNNHHBCG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NAKPNNHHBCG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GINBFDEOAHC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GINBFDEOAHC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HPKKHBDBJDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBFDEOAHC_HPKKHBDBJDA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBFDEOAHC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LEICCLBHMCF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBFDEOAHC_LEICCLBHMCF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBFDEOAHC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EBHLCNHDBPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBFDEOAHC_EBHLCNHDBPB_OFFSET))(this);
	}

	::System::Int32 HOEBOEIOMGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINBFDEOAHC_HOEBOEIOMGN_OFFSET))(this);
	}
};
