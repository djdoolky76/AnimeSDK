#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBJOIDLHIHL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PEODAGIBBOP_AFPOOCHCJBA_OFFSET UNITYSDK_OFFSET(0x1F15FDD0)
#define PEODAGIBBOP_DAOKJENIMEG_OFFSET UNITYSDK_OFFSET(0x1F15FCC0)
#define PEODAGIBBOP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F15FBD0)
#define PEODAGIBBOP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1F15FA80)
#define PEODAGIBBOP_GKDDEAGLPIG_OFFSET UNITYSDK_OFFSET(0x1F15FFF0)
#define PEODAGIBBOP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F160130)
#define PEODAGIBBOP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F15FBC0)
#define PEODAGIBBOP_MLIDOMDCIOD_OFFSET UNITYSDK_OFFSET(0x1F160140)
#define PEODAGIBBOP_MMACBBPNOPH_OFFSET UNITYSDK_OFFSET(0x1F15FEE0)
#define PEODAGIBBOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15FA70)

inline static constexpr unsigned int PEODAGIBBOP_TypeDefinitionIndex = 10922;

class PEODAGIBBOP : public ::System::Object
{
public:
	::LBJOIDLHIHL PCKGGOHFLAO; // 0x10
	::System::String* EMJODLCCDEI; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* AEKDFHEEADB; // 0x30
	::System::String* FDPLOFBNMOJ; // 0x38
	::System::Int32 EBGLFFMFJDB; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x48
	::System::Int32 LINDFFBCAFB; // 0x4C

	::System::Void _ctor(::LBJOIDLHIHL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LBJOIDLHIHL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PEODAGIBBOP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAGIBBOP_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAGIBBOP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAGIBBOP_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* DAOKJENIMEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAGIBBOP_DAOKJENIMEG_OFFSET))(this);
	}

	::System::String* AFPOOCHCJBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAGIBBOP_AFPOOCHCJBA_OFFSET))(this);
	}

	::System::String* MMACBBPNOPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAGIBBOP_MMACBBPNOPH_OFFSET))(this);
	}

	::System::Int32 GKDDEAGLPIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAGIBBOP_GKDDEAGLPIG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PEODAGIBBOP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MLIDOMDCIOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEODAGIBBOP_MLIDOMDCIOD_OFFSET))(this);
	}
};
