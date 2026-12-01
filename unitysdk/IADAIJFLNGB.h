#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFBIALGAIO.h"

class PHDHMIPKKFE;

#define IADAIJFLNGB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x11665120)
#define IADAIJFLNGB_FBNEMGNHFCG_OFFSET UNITYSDK_OFFSET(0x116650C0)
#define IADAIJFLNGB_HIFFBLBMCFE_OFFSET UNITYSDK_OFFSET(0x11665060)
#define IADAIJFLNGB__CTOR_OFFSET UNITYSDK_OFFSET(0x11665050)

inline static constexpr unsigned int IADAIJFLNGB_TypeDefinitionIndex = 62650;

class IADAIJFLNGB : public ::PIFBIALGAIO
{
public:
	::System::Void _ctor(::PHDHMIPKKFE* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::PHDHMIPKKFE*))((::PBYTE)hIl2Cpp + IADAIJFLNGB__CTOR_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void HIFFBLBMCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADAIJFLNGB_HIFFBLBMCFE_OFFSET))(this);
	}

	::System::Void FBNEMGNHFCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IADAIJFLNGB_FBNEMGNHFCG_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IADAIJFLNGB_APNOPDLLKKA_OFFSET))(this, HNKPIJBBEMN);
	}
};
