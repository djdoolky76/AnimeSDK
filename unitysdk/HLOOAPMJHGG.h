#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAGABLMKOLB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HLOOAPMJHGG_ALFABDJDMGL_OFFSET UNITYSDK_OFFSET(0x16944100)
#define HLOOAPMJHGG_CIGIPAPKCGG_OFFSET UNITYSDK_OFFSET(0x16943F80)
#define HLOOAPMJHGG_DHGGHPKLOLI_OFFSET UNITYSDK_OFFSET(0x16943D70)
#define HLOOAPMJHGG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16943860)
#define HLOOAPMJHGG_EJPFBFCHONM_OFFSET UNITYSDK_OFFSET(0x16943650)
#define HLOOAPMJHGG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16943630)
#define HLOOAPMJHGG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16943640)
#define HLOOAPMJHGG_PDFLLDAHMJJ_OFFSET UNITYSDK_OFFSET(0x16943B60)
#define HLOOAPMJHGG_PHKDBBAOLMP_OFFSET UNITYSDK_OFFSET(0x16943950)
#define HLOOAPMJHGG__CTOR_OFFSET UNITYSDK_OFFSET(0x16943620)

inline static constexpr unsigned int HLOOAPMJHGG_TypeDefinitionIndex = 16291;

class HLOOAPMJHGG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KAGABLMKOLB PCKGGOHFLAO; // 0x18
	::System::String* CJPCONFOIHF; // 0x28
	::System::String* EGPGMPOALEI; // 0x30
	::System::String* BCINGOLMFEK; // 0x38
	::System::String* OPIILBCJIBN; // 0x40
	::System::String* JEHAMGNNPBP; // 0x48
	::System::Int32 PAPPKFLLFJC; // 0x50
	::System::Byte FAENICJPIJI; // 0x54
	::System::Byte IBBLKMJBGBE; // 0x55
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x56

	::System::Void _ctor(::KAGABLMKOLB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KAGABLMKOLB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HLOOAPMJHGG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EJPFBFCHONM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_EJPFBFCHONM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* PHKDBBAOLMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_PHKDBBAOLMP_OFFSET))(this);
	}

	::System::String* PDFLLDAHMJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_PDFLLDAHMJJ_OFFSET))(this);
	}

	::System::String* DHGGHPKLOLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_DHGGHPKLOLI_OFFSET))(this);
	}

	::System::Int32 CIGIPAPKCGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_CIGIPAPKCGG_OFFSET))(this);
	}

	::System::String* ALFABDJDMGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOOAPMJHGG_ALFABDJDMGL_OFFSET))(this);
	}
};
