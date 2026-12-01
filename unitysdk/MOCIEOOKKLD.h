#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBEKCAPFNAG.h"

class NMAKMHEDKKI;

#define MOCIEOOKKLD_ANDDEEMEFLH_OFFSET UNITYSDK_OFFSET(0x132F1670)
#define MOCIEOOKKLD_COKDLJILPAO_OFFSET UNITYSDK_OFFSET(0x132F1680)
#define MOCIEOOKKLD_GIKEPBFGOKH_OFFSET UNITYSDK_OFFSET(0x132F1500)
#define MOCIEOOKKLD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132F1660)
#define MOCIEOOKKLD_KECPIJEKHMO_OFFSET UNITYSDK_OFFSET(0x132F1430)
#define MOCIEOOKKLD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132F1360)
#define MOCIEOOKKLD__CTOR_OFFSET UNITYSDK_OFFSET(0x132F15F0)

inline static constexpr unsigned int MOCIEOOKKLD_TypeDefinitionIndex = 40094;

class MOCIEOOKKLD : public ::FBEKCAPFNAG
{
public:
	::NMAKMHEDKKI* MMLECMJLDIH; // 0x150

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCIEOOKKLD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCIEOOKKLD_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void KECPIJEKHMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCIEOOKKLD_KECPIJEKHMO_OFFSET))(this);
	}

	::System::UInt32 GIKEPBFGOKH()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCIEOOKKLD_GIKEPBFGOKH_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCIEOOKKLD_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void ANDDEEMEFLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCIEOOKKLD_ANDDEEMEFLH_OFFSET))(this);
	}

	::System::UInt32 COKDLJILPAO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOCIEOOKKLD_COKDLJILPAO_OFFSET))(this);
	}
};
