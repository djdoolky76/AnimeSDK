#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class FFGLCICKGJC;
class KPCLAGONLDM;

#define CIBEECPAEKI_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x167B77E0)
#define CIBEECPAEKI_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x167B77D0)
#define CIBEECPAEKI__CTOR_OFFSET UNITYSDK_OFFSET(0x167B76C0)

inline static constexpr unsigned int CIBEECPAEKI_TypeDefinitionIndex = 95618;

class CIBEECPAEKI : public ::ACHLBCKPNBD
{
public:
	::KPCLAGONLDM* CKBOMHMGDEE; // 0x30
	::FFGLCICKGJC* JHGIBLBPCCG; // 0x38

	::System::Void _ctor(::KPCLAGONLDM* JFOCNGJBBPF, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::KPCLAGONLDM*, ::System::Boolean))((::PBYTE)hIl2Cpp + CIBEECPAEKI__CTOR_OFFSET))(this, JFOCNGJBBPF, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIBEECPAEKI_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIBEECPAEKI_NEEPDNJDOEE_OFFSET))(this);
	}
};
