#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDFIALMENNC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BJBBAEPAKLE_CFHMKPPBIHH_OFFSET UNITYSDK_OFFSET(0x153423F0)
#define BJBBAEPAKLE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15342070)
#define BJBBAEPAKLE_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x15342170)
#define BJBBAEPAKLE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x153422B0)
#define BJBBAEPAKLE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15342610)
#define BJBBAEPAKLE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15342160)
#define BJBBAEPAKLE_OFLDFMBBMKA_OFFSET UNITYSDK_OFFSET(0x15342500)
#define BJBBAEPAKLE__CTOR_OFFSET UNITYSDK_OFFSET(0x15342060)

inline static constexpr unsigned int BJBBAEPAKLE_TypeDefinitionIndex = 12973;

class BJBBAEPAKLE : public ::System::Object
{
public:
	::System::String* KBLDNAHHNIL; // 0x10
	::System::String* HGFKAJDBOON; // 0x18
	::IDFIALMENNC PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 HADIMMDOBIK; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42

	::System::Void _ctor(::IDFIALMENNC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IDFIALMENNC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BJBBAEPAKLE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBBAEPAKLE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBBAEPAKLE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBBAEPAKLE_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBBAEPAKLE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* CFHMKPPBIHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBBAEPAKLE_CFHMKPPBIHH_OFFSET))(this);
	}

	::System::String* OFLDFMBBMKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBBAEPAKLE_OFLDFMBBMKA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJBBAEPAKLE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
