#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKKCFDLKECI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DKBBLEGHCGD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CFDB00)
#define DKBBLEGHCGD_FFHJCPANNCD_OFFSET UNITYSDK_OFFSET(0x16CFD9F0)
#define DKBBLEGHCGD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CFDBF0)
#define DKBBLEGHCGD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CFD8A0)
#define DKBBLEGHCGD_MLDOPMLKOKC_OFFSET UNITYSDK_OFFSET(0x16CFD8B0)
#define DKBBLEGHCGD__CTOR_OFFSET UNITYSDK_OFFSET(0x16CFD890)

inline static constexpr unsigned int DKBBLEGHCGD_TypeDefinitionIndex = 9310;

class DKBBLEGHCGD : public ::System::Object
{
public:
	::System::String* HAGHFGEEDHH; // 0x10
	::System::String* HANLDPOPFMD; // 0x18
	::NKKCFDLKECI PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 GMKEOFOEABO; // 0x3C

	::System::Void _ctor(::NKKCFDLKECI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NKKCFDLKECI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DKBBLEGHCGD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBBLEGHCGD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MLDOPMLKOKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBBLEGHCGD_MLDOPMLKOKC_OFFSET))(this);
	}

	::System::String* FFHJCPANNCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBBLEGHCGD_FFHJCPANNCD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBBLEGHCGD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKBBLEGHCGD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
