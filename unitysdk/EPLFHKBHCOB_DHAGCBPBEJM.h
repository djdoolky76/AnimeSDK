#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPLFHKBHCOB_BIIAFMFIPLB;

#define EPLFHKBHCOB_DHAGCBPBEJM_EEMABMDPFNP_OFFSET UNITYSDK_OFFSET(0x1732A720)
#define EPLFHKBHCOB_DHAGCBPBEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1732A710)

inline static constexpr unsigned int EPLFHKBHCOB_DHAGCBPBEJM_TypeDefinitionIndex = 51462;

class EPLFHKBHCOB_DHAGCBPBEJM : public ::System::Object
{
public:
	::EPLFHKBHCOB_BIIAFMFIPLB* IHLDAGIKMKN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_DHAGCBPBEJM__CTOR_OFFSET))(this);
	}

	::System::Boolean EEMABMDPFNP(::EPLFHKBHCOB_BIIAFMFIPLB* HKLDOHPOBBE)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPLFHKBHCOB_BIIAFMFIPLB*))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_DHAGCBPBEJM_EEMABMDPFNP_OFFSET))(this, HKLDOHPOBBE);
	}
};
