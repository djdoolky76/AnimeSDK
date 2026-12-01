#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHFHLDJMPFN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GBOCGCNJNEB_ADGDBNMPBIB_OFFSET UNITYSDK_OFFSET(0x145C2960)
#define GBOCGCNJNEB_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x145C2810)
#define GBOCGCNJNEB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145C2720)
#define GBOCGCNJNEB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145C2490)
#define GBOCGCNJNEB_HLBJDAKNCAL_OFFSET UNITYSDK_OFFSET(0x145C24A0)
#define GBOCGCNJNEB_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x145C25E0)
#define GBOCGCNJNEB_KNPIJDEFOGK_OFFSET UNITYSDK_OFFSET(0x145C2380)
#define GBOCGCNJNEB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145C2950)
#define GBOCGCNJNEB__CTOR_OFFSET UNITYSDK_OFFSET(0x145C2370)

inline static constexpr unsigned int GBOCGCNJNEB_TypeDefinitionIndex = 11024;

class GBOCGCNJNEB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LHFHLDJMPFN PCKGGOHFLAO; // 0x18
	::System::String* IEDKFIGAGNE; // 0x28
	::System::String* FDAJBNGHAAM; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 NJPDGGELHIB; // 0x3C
	::System::Int32 CBCFBEKKKCH; // 0x40
	::System::Int32 LDKFHJLHJKN; // 0x44

	::System::Void _ctor(::LHFHLDJMPFN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LHFHLDJMPFN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GBOCGCNJNEB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KNPIJDEFOGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOCGCNJNEB_KNPIJDEFOGK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GBOCGCNJNEB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HLBJDAKNCAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOCGCNJNEB_HLBJDAKNCAL_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOCGCNJNEB_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOCGCNJNEB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOCGCNJNEB_ALANFCKBJGA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOCGCNJNEB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* ADGDBNMPBIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOCGCNJNEB_ADGDBNMPBIB_OFFSET))(this);
	}
};
