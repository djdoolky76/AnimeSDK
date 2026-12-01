#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCENBJOJGPO.h"

class DALLPECOLND;

#define MFOOCCMOMJE_CLCEIFNECJO_OFFSET UNITYSDK_OFFSET(0x1FEA27C0)
#define MFOOCCMOMJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FEA2780)

inline static constexpr unsigned int MFOOCCMOMJE_TypeDefinitionIndex = 98261;

class MFOOCCMOMJE : public ::CCENBJOJGPO
{
public:
	::System::UInt64 CIOPDINOBAK; // 0x30

	::System::Void _ctor(::DALLPECOLND* NGEPPFCAKFF)
	{
		return ((::System::Void(*)(::PVOID, ::DALLPECOLND*))((::PBYTE)hIl2Cpp + MFOOCCMOMJE__CTOR_OFFSET))(this, NGEPPFCAKFF);
	}

	::System::Void CLCEIFNECJO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MFOOCCMOMJE_CLCEIFNECJO_OFFSET))(this, JIFKLPMPILA);
	}
};
