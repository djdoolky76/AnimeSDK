#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class AJOKIELHBAN;
class FFGLCICKGJC;

#define IBEBOMBCMDA_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x178EACD0)
#define IBEBOMBCMDA_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x178EACC0)
#define IBEBOMBCMDA__CTOR_OFFSET UNITYSDK_OFFSET(0x178EABB0)

inline static constexpr unsigned int IBEBOMBCMDA_TypeDefinitionIndex = 94815;

class IBEBOMBCMDA : public ::ACHLBCKPNBD
{
public:
	::FFGLCICKGJC* JHGIBLBPCCG; // 0x30
	::AJOKIELHBAN* CKBOMHMGDEE; // 0x38

	::System::Void _ctor(::AJOKIELHBAN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::AJOKIELHBAN*))((::PBYTE)hIl2Cpp + IBEBOMBCMDA__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEBOMBCMDA_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEBOMBCMDA_NEEPDNJDOEE_OFFSET))(this);
	}
};
