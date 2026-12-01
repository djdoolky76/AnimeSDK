#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class FCKMNIAIBFF;
class FFGLCICKGJC;

#define CIEENADFDOH_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x17BDAE10)
#define CIEENADFDOH_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x17BDAE00)
#define CIEENADFDOH__CTOR_OFFSET UNITYSDK_OFFSET(0x17BDACF0)

inline static constexpr unsigned int CIEENADFDOH_TypeDefinitionIndex = 78109;

class CIEENADFDOH : public ::ACHLBCKPNBD
{
public:
	::FCKMNIAIBFF* CKBOMHMGDEE; // 0x30
	::FFGLCICKGJC* JHGIBLBPCCG; // 0x38

	::System::Void _ctor(::FCKMNIAIBFF* JFOCNGJBBPF, ::System::Boolean FBDPCGHOLHB)
	{
		return ((::System::Void(*)(::PVOID, ::FCKMNIAIBFF*, ::System::Boolean))((::PBYTE)hIl2Cpp + CIEENADFDOH__CTOR_OFFSET))(this, JFOCNGJBBPF, FBDPCGHOLHB);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEENADFDOH_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEENADFDOH_NEEPDNJDOEE_OFFSET))(this);
	}
};
