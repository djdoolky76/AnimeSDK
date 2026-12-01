#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class PKKAGFHKEJA;

#define EMIAIKBLOEA_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1710F810)
#define EMIAIKBLOEA_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1710F800)
#define EMIAIKBLOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1710F7E0)

inline static constexpr unsigned int EMIAIKBLOEA_TypeDefinitionIndex = 68530;

class EMIAIKBLOEA : public ::ACHLBCKPNBD
{
public:
	::PKKAGFHKEJA* CKBOMHMGDEE; // 0x30

	::System::Void _ctor(::PKKAGFHKEJA* JFOCNGJBBPF, ::System::Boolean NOHDMHGKIBH)
	{
		return ((::System::Void(*)(::PVOID, ::PKKAGFHKEJA*, ::System::Boolean))((::PBYTE)hIl2Cpp + EMIAIKBLOEA__CTOR_OFFSET))(this, JFOCNGJBBPF, NOHDMHGKIBH);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIAIKBLOEA_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMIAIKBLOEA_NEEPDNJDOEE_OFFSET))(this);
	}
};
