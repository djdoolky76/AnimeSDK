#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPCGMBOIABM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LHLMKMFAHPO_BMAFMPKLIBC_OFFSET UNITYSDK_OFFSET(0x14975CD0)
#define LHLMKMFAHPO_DAHBDLHNFKD_OFFSET UNITYSDK_OFFSET(0x14976330)
#define LHLMKMFAHPO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14976020)
#define LHLMKMFAHPO_EEPGCILCEEP_OFFSET UNITYSDK_OFFSET(0x14976220)
#define LHLMKMFAHPO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14975DF0)
#define LHLMKMFAHPO_JEDOEAKLIJO_OFFSET UNITYSDK_OFFSET(0x14976110)
#define LHLMKMFAHPO_LFMCJGECJAL_OFFSET UNITYSDK_OFFSET(0x14975E00)
#define LHLMKMFAHPO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14975DE0)
#define LHLMKMFAHPO_MPFOMIFMANH_OFFSET UNITYSDK_OFFSET(0x14975F10)
#define LHLMKMFAHPO__CTOR_OFFSET UNITYSDK_OFFSET(0x14975CC0)

inline static constexpr unsigned int LHLMKMFAHPO_TypeDefinitionIndex = 16839;

class LHLMKMFAHPO : public ::System::Object
{
public:
	::System::String* KEFFNCHECHO; // 0x10
	::System::String* CDBJGNMJHJK; // 0x18
	::System::String* BDHACFCDOMC; // 0x20
	::JPCGMBOIABM PCKGGOHFLAO; // 0x28
	::System::String* OHIDKKPIIKG; // 0x38
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x40
	::System::String* NNEPEOHJMKL; // 0x48
	::System::String* IPMDBGNMAOH; // 0x50
	::System::Byte FAENICJPIJI; // 0x58
	::System::Byte IBBLKMJBGBE; // 0x59
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x5A

	::System::Void _ctor(::JPCGMBOIABM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JPCGMBOIABM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LHLMKMFAHPO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* BMAFMPKLIBC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_BMAFMPKLIBC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LFMCJGECJAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_LFMCJGECJAL_OFFSET))(this);
	}

	::System::String* MPFOMIFMANH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_MPFOMIFMANH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* JEDOEAKLIJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_JEDOEAKLIJO_OFFSET))(this);
	}

	::System::String* EEPGCILCEEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_EEPGCILCEEP_OFFSET))(this);
	}

	::System::String* DAHBDLHNFKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMKMFAHPO_DAHBDLHNFKD_OFFSET))(this);
	}
};
