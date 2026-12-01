#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLFKCJHMOIP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PKPFIINGMAP_BEABKFGEKNC_OFFSET UNITYSDK_OFFSET(0x18C66E20)
#define PKPFIINGMAP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C66D30)
#define PKPFIINGMAP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C671A0)
#define PKPFIINGMAP_LAPHHLFPHII_OFFSET UNITYSDK_OFFSET(0x18C67090)
#define PKPFIINGMAP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C66D20)
#define PKPFIINGMAP_NBDDEOOAOCI_OFFSET UNITYSDK_OFFSET(0x18C66F30)
#define PKPFIINGMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x18C66D10)

inline static constexpr unsigned int PKPFIINGMAP_TypeDefinitionIndex = 13708;

class PKPFIINGMAP : public ::System::Object
{
public:
	::System::String* CHMNGCLIOGA; // 0x10
	::LLFKCJHMOIP PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* IIFEPMDBODK; // 0x30
	::System::Single FDHLEGGFPCH; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::LLFKCJHMOIP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LLFKCJHMOIP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PKPFIINGMAP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPFIINGMAP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPFIINGMAP_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BEABKFGEKNC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPFIINGMAP_BEABKFGEKNC_OFFSET))(this);
	}

	::System::Single NBDDEOOAOCI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPFIINGMAP_NBDDEOOAOCI_OFFSET))(this);
	}

	::System::String* LAPHHLFPHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPFIINGMAP_LAPHHLFPHII_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKPFIINGMAP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
