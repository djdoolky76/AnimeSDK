#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGLKIFNDNMN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AHMGKNJBEBP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x185E5E20)
#define AHMGKNJBEBP_EGFLGAFDHPE_OFFSET UNITYSDK_OFFSET(0x185E5D00)
#define AHMGKNJBEBP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x185E5E10)
#define AHMGKNJBEBP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x185E5F10)
#define AHMGKNJBEBP__CTOR_OFFSET UNITYSDK_OFFSET(0x185E5CF0)

inline static constexpr unsigned int AHMGKNJBEBP_TypeDefinitionIndex = 17073;

class AHMGKNJBEBP : public ::System::Object
{
public:
	::System::String* PAFJLLDLPDF; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::GGLKIFNDNMN PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::GGLKIFNDNMN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GGLKIFNDNMN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AHMGKNJBEBP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EGFLGAFDHPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHMGKNJBEBP_EGFLGAFDHPE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AHMGKNJBEBP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHMGKNJBEBP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHMGKNJBEBP_LHFANFEPJHL_OFFSET))(this);
	}
};
