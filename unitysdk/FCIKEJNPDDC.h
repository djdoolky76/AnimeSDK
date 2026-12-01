#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHHKJBFFAOO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FCIKEJNPDDC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1935E3E0)
#define FCIKEJNPDDC_FIJKBMKDBKM_OFFSET UNITYSDK_OFFSET(0x1935E730)
#define FCIKEJNPDDC_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x1935E5E0)
#define FCIKEJNPDDC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1935E840)
#define FCIKEJNPDDC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1935E720)
#define FCIKEJNPDDC_PMGMJOBMDGH_OFFSET UNITYSDK_OFFSET(0x1935E4D0)
#define FCIKEJNPDDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1935E3D0)

inline static constexpr unsigned int FCIKEJNPDDC_TypeDefinitionIndex = 15523;

class FCIKEJNPDDC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* HBABONFFIND; // 0x18
	::System::String* CPIFCFLMOAC; // 0x20
	::CHHKJBFFAOO PCKGGOHFLAO; // 0x28
	::System::Int32 BMILGDAFPLN; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::CHHKJBFFAOO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CHHKJBFFAOO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FCIKEJNPDDC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIKEJNPDDC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* PMGMJOBMDGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIKEJNPDDC_PMGMJOBMDGH_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIKEJNPDDC_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIKEJNPDDC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* FIJKBMKDBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIKEJNPDDC_FIJKBMKDBKM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FCIKEJNPDDC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
