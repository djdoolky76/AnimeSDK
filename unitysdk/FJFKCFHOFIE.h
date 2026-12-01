#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class DNCJGBLDLFB;

#define FJFKCFHOFIE_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x18E994D0)
#define FJFKCFHOFIE_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x18E994C0)
#define FJFKCFHOFIE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E994A0)

inline static constexpr unsigned int FJFKCFHOFIE_TypeDefinitionIndex = 61269;

class FJFKCFHOFIE : public ::ACHLBCKPNBD
{
public:
	::DNCJGBLDLFB* CKBOMHMGDEE; // 0x30

	::System::Void _ctor(::DNCJGBLDLFB* JFOCNGJBBPF, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::DNCJGBLDLFB*, ::System::Boolean))((::PBYTE)hIl2Cpp + FJFKCFHOFIE__CTOR_OFFSET))(this, JFOCNGJBBPF, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFKCFHOFIE_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFKCFHOFIE_NEEPDNJDOEE_OFFSET))(this);
	}
};
