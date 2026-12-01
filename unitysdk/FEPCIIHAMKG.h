#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class PCCBDFOPACM;

#define FEPCIIHAMKG_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x17B79080)
#define FEPCIIHAMKG_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x17B79070)
#define FEPCIIHAMKG__CTOR_OFFSET UNITYSDK_OFFSET(0x17B79050)

inline static constexpr unsigned int FEPCIIHAMKG_TypeDefinitionIndex = 73163;

class FEPCIIHAMKG : public ::ACHLBCKPNBD
{
public:
	::PCCBDFOPACM* CKBOMHMGDEE; // 0x30

	::System::Void _ctor(::PCCBDFOPACM* JFOCNGJBBPF, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::PCCBDFOPACM*, ::System::Boolean))((::PBYTE)hIl2Cpp + FEPCIIHAMKG__CTOR_OFFSET))(this, JFOCNGJBBPF, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPCIIHAMKG_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPCIIHAMKG_NEEPDNJDOEE_OFFSET))(this);
	}
};
