#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEAOJMADJPA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FHFEKGDOOOC_AEEMFOHIJLI_OFFSET UNITYSDK_OFFSET(0x1536E2C0)
#define FHFEKGDOOOC_DDJOHHCLMPJ_OFFSET UNITYSDK_OFFSET(0x1536E410)
#define FHFEKGDOOOC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1536DF70)
#define FHFEKGDOOOC_DJPCPBCDFAG_OFFSET UNITYSDK_OFFSET(0x1536DE30)
#define FHFEKGDOOOC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1536E1A0)
#define FHFEKGDOOOC_JLMBCGOPDLK_OFFSET UNITYSDK_OFFSET(0x1536E060)
#define FHFEKGDOOOC_KILCDIFDIGN_OFFSET UNITYSDK_OFFSET(0x1536E1B0)
#define FHFEKGDOOOC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1536E400)
#define FHFEKGDOOOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1536DE20)

inline static constexpr unsigned int FHFEKGDOOOC_TypeDefinitionIndex = 16237;

class FHFEKGDOOOC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OEAOJMADJPA PCKGGOHFLAO; // 0x18
	::System::String* KMIIFKFJBEE; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 KAPMJBFCJBI; // 0x34
	::System::Int32 LPEFLLMKGPM; // 0x38
	::System::Int32 FBIIDIMAGID; // 0x3C
	::System::Int32 KMMGDDMKDOF; // 0x40

	::System::Void _ctor(::OEAOJMADJPA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OEAOJMADJPA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FHFEKGDOOOC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DJPCPBCDFAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFEKGDOOOC_DJPCPBCDFAG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFEKGDOOOC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JLMBCGOPDLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFEKGDOOOC_JLMBCGOPDLK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FHFEKGDOOOC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KILCDIFDIGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFEKGDOOOC_KILCDIFDIGN_OFFSET))(this);
	}

	::System::Int32 AEEMFOHIJLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFEKGDOOOC_AEEMFOHIJLI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFEKGDOOOC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DDJOHHCLMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFEKGDOOOC_DDJOHHCLMPJ_OFFSET))(this);
	}
};
