#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKJHOBAJIHI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LIEHHIKCIBM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18928390)
#define LIEHHIKCIBM_EGFLGAFDHPE_OFFSET UNITYSDK_OFFSET(0x18928480)
#define LIEHHIKCIBM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18928380)
#define LIEHHIKCIBM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18928590)
#define LIEHHIKCIBM__CTOR_OFFSET UNITYSDK_OFFSET(0x18928370)

inline static constexpr unsigned int LIEHHIKCIBM_TypeDefinitionIndex = 17289;

class LIEHHIKCIBM : public ::System::Object
{
public:
	::System::String* PAFJLLDLPDF; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::FKJHOBAJIHI PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::FKJHOBAJIHI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FKJHOBAJIHI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LIEHHIKCIBM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIEHHIKCIBM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHIKCIBM_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* EGFLGAFDHPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHIKCIBM_EGFLGAFDHPE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHIKCIBM_LHFANFEPJHL_OFFSET))(this);
	}
};
