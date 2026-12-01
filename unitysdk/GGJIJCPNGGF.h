#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCENBJOJGPO.h"

class DALLPECOLND;

#define GGJIJCPNGGF_CLCEIFNECJO_OFFSET UNITYSDK_OFFSET(0x1FE96240)
#define GGJIJCPNGGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FE96200)

inline static constexpr unsigned int GGJIJCPNGGF_TypeDefinitionIndex = 98499;

class GGJIJCPNGGF : public ::CCENBJOJGPO
{
public:
	::System::Void _ctor(::DALLPECOLND* NGEPPFCAKFF)
	{
		return ((::System::Void(*)(::PVOID, ::DALLPECOLND*))((::PBYTE)hIl2Cpp + GGJIJCPNGGF__CTOR_OFFSET))(this, NGEPPFCAKFF);
	}

	::System::Void CLCEIFNECJO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GGJIJCPNGGF_CLCEIFNECJO_OFFSET))(this, JIFKLPMPILA);
	}
};
