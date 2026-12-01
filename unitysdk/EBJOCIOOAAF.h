#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;

#define EBJOCIOOAAF_DDBBGPPONNO_OFFSET UNITYSDK_OFFSET(0x15553580)
#define EBJOCIOOAAF_INGCMIBHJBM_OFFSET UNITYSDK_OFFSET(0x15553360)
#define EBJOCIOOAAF_NBFPEPLEBJM_OFFSET UNITYSDK_OFFSET(0x15553480)
#define EBJOCIOOAAF__CTOR_OFFSET UNITYSDK_OFFSET(0x15553350)

inline static constexpr unsigned int EBJOCIOOAAF_TypeDefinitionIndex = 44872;

class EBJOCIOOAAF : public ::System::Object
{
public:
	::JCDKDPFBJEG* CCNOBFCCIAP; // 0x10
	::System::Boolean OPAAJELGFGM; // 0x18

	::System::Void _ctor(::JCDKDPFBJEG* DJIKCNHOJJC)
	{
		return ((::System::Void(*)(::PVOID, ::JCDKDPFBJEG*))((::PBYTE)hIl2Cpp + EBJOCIOOAAF__CTOR_OFFSET))(this, DJIKCNHOJJC);
	}

	::System::Void INGCMIBHJBM(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBJOCIOOAAF_INGCMIBHJBM_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void DDBBGPPONNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJOCIOOAAF_DDBBGPPONNO_OFFSET))(this);
	}

	::System::Void NBFPEPLEBJM(::System::Boolean CKKJNEFACOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBJOCIOOAAF_NBFPEPLEBJM_OFFSET))(this, CKKJNEFACOC);
	}
};
