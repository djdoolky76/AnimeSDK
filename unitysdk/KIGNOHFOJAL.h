#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLCLLELHILF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KIGNOHFOJAL_BHKPJCCJIFK_OFFSET UNITYSDK_OFFSET(0x163888B0)
#define KIGNOHFOJAL_DCMNEMPPGLG_OFFSET UNITYSDK_OFFSET(0x16388750)
#define KIGNOHFOJAL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16388540)
#define KIGNOHFOJAL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16388630)
#define KIGNOHFOJAL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16388530)
#define KIGNOHFOJAL_MKEAIIPMCED_OFFSET UNITYSDK_OFFSET(0x16388640)
#define KIGNOHFOJAL__CTOR_OFFSET UNITYSDK_OFFSET(0x16388520)

inline static constexpr unsigned int KIGNOHFOJAL_TypeDefinitionIndex = 16817;

class KIGNOHFOJAL : public ::System::Object
{
public:
	::JLCLLELHILF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* BDHDOOFLELN; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean NDMKBMILPFK; // 0x32
	::System::Byte FAENICJPIJI; // 0x33
	::System::Int32 AJKBKGJMDNP; // 0x34

	::System::Void _ctor(::JLCLLELHILF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JLCLLELHILF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KIGNOHFOJAL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGNOHFOJAL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGNOHFOJAL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIGNOHFOJAL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MKEAIIPMCED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGNOHFOJAL_MKEAIIPMCED_OFFSET))(this);
	}

	::System::Boolean DCMNEMPPGLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGNOHFOJAL_DCMNEMPPGLG_OFFSET))(this);
	}

	::System::Int32 BHKPJCCJIFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIGNOHFOJAL_BHKPJCCJIFK_OFFSET))(this);
	}
};
