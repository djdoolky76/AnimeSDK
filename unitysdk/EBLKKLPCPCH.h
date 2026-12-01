#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKJHMOKMDM.h"

class CCPIDFIMOKI;

#define EBLKKLPCPCH_MCOEBJGLPPF_OFFSET UNITYSDK_OFFSET(0x155535D0)
#define EBLKKLPCPCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15553590)
#define EBLKKLPCPCH__CTOR_OFFSET UNITYSDK_OFFSET(0x155548C0)

inline static constexpr unsigned int EBLKKLPCPCH_TypeDefinitionIndex = 47543;

class EBLKKLPCPCH : public ::FGKJHMOKMDM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLKKLPCPCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLKKLPCPCH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void MCOEBJGLPPF(::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + EBLKKLPCPCH_MCOEBJGLPPF_OFFSET))(this, JFOCNGJBBPF);
	}
};
