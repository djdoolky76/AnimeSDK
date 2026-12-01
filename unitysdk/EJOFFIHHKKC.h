#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDGAEEBCDHC.h"
#include "unitysdk/KKHBMEPEHKA.h"

#define EJOFFIHHKKC_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x16124820)
#define EJOFFIHHKKC__CTOR_OFFSET UNITYSDK_OFFSET(0x16124830)

inline static constexpr unsigned int EJOFFIHHKKC_TypeDefinitionIndex = 65535;

class EJOFFIHHKKC : public ::KKHBMEPEHKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOFFIHHKKC__CTOR_OFFSET))(this);
	}

	::JDGAEEBCDHC get_Type()
	{
		return ((::JDGAEEBCDHC(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOFFIHHKKC_GET_TYPE_OFFSET))(this);
	}
};
