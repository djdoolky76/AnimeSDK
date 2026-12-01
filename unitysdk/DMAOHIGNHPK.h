#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILDJLPPIEJF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DMAOHIGNHPK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F92080)
#define DMAOHIGNHPK_EGFLGAFDHPE_OFFSET UNITYSDK_OFFSET(0x17F92170)
#define DMAOHIGNHPK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F92280)
#define DMAOHIGNHPK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F92070)
#define DMAOHIGNHPK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F92060)

inline static constexpr unsigned int DMAOHIGNHPK_TypeDefinitionIndex = 12505;

class DMAOHIGNHPK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* PAFJLLDLPDF; // 0x18
	::ILDJLPPIEJF PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::ILDJLPPIEJF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ILDJLPPIEJF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DMAOHIGNHPK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOHIGNHPK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOHIGNHPK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* EGFLGAFDHPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMAOHIGNHPK_EGFLGAFDHPE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMAOHIGNHPK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
