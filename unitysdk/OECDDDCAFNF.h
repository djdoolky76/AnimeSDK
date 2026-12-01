#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define OECDDDCAFNF_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x150312C0)
#define OECDDDCAFNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15031280)
#define OECDDDCAFNF__CTOR_OFFSET UNITYSDK_OFFSET(0x150315E0)

inline static constexpr unsigned int OECDDDCAFNF_TypeDefinitionIndex = 83356;

class OECDDDCAFNF : public ::FGKJHMOKMDM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OECDDDCAFNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OECDDDCAFNF_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + OECDDDCAFNF_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}
};
