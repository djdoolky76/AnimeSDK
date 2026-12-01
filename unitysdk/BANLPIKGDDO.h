#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBPEMJBLCAJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BANLPIKGDDO_BOEKNAMHPIK_OFFSET UNITYSDK_OFFSET(0x1909F0B0)
#define BANLPIKGDDO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1909EDA0)
#define BANLPIKGDDO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1909ED90)
#define BANLPIKGDDO_LGBFOFOCBFF_OFFSET UNITYSDK_OFFSET(0x1909EFA0)
#define BANLPIKGDDO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1909ED80)
#define BANLPIKGDDO_MMFHCOCKFKC_OFFSET UNITYSDK_OFFSET(0x1909EE90)
#define BANLPIKGDDO_OJFKPEDAACJ_OFFSET UNITYSDK_OFFSET(0x1909EC70)
#define BANLPIKGDDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1909EC60)

inline static constexpr unsigned int BANLPIKGDDO_TypeDefinitionIndex = 9541;

class BANLPIKGDDO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* MBGPNKGOKIG; // 0x18
	::System::String* EKIOHOMJINL; // 0x20
	::System::String* FLOHEGMIFGH; // 0x28
	::KBPEMJBLCAJ PCKGGOHFLAO; // 0x30
	::System::String* CAMCGKLHNDD; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::KBPEMJBLCAJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBPEMJBLCAJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BANLPIKGDDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* OJFKPEDAACJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANLPIKGDDO_OJFKPEDAACJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BANLPIKGDDO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BANLPIKGDDO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANLPIKGDDO_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MMFHCOCKFKC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANLPIKGDDO_MMFHCOCKFKC_OFFSET))(this);
	}

	::System::String* LGBFOFOCBFF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANLPIKGDDO_LGBFOFOCBFF_OFFSET))(this);
	}

	::System::String* BOEKNAMHPIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BANLPIKGDDO_BOEKNAMHPIK_OFFSET))(this);
	}
};
