#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class FFGLCICKGJC;
class LCDNGOHCIBL;

#define LFEKMMOLIDD_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1680F550)
#define LFEKMMOLIDD_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1680F540)
#define LFEKMMOLIDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1680F430)

inline static constexpr unsigned int LFEKMMOLIDD_TypeDefinitionIndex = 51778;

class LFEKMMOLIDD : public ::ACHLBCKPNBD
{
public:
	::FFGLCICKGJC* JHGIBLBPCCG; // 0x30
	::LCDNGOHCIBL* CKBOMHMGDEE; // 0x38

	::System::Void _ctor(::LCDNGOHCIBL* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCDNGOHCIBL*))((::PBYTE)hIl2Cpp + LFEKMMOLIDD__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEKMMOLIDD_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFEKMMOLIDD_NEEPDNJDOEE_OFFSET))(this);
	}
};
