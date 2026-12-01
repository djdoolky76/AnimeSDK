#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNBICEMGEBI_ICHOKKNHMDA_POOKEGIPIAO_OFFSET UNITYSDK_OFFSET(0x16296960)
#define JNBICEMGEBI_ICHOKKNHMDA__CTOR_OFFSET UNITYSDK_OFFSET(0x16296950)

inline static constexpr unsigned int JNBICEMGEBI_ICHOKKNHMDA_TypeDefinitionIndex = 85773;

class JNBICEMGEBI_ICHOKKNHMDA : public ::System::Object
{
public:
	::System::Single NLPPMPAKOBH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_ICHOKKNHMDA__CTOR_OFFSET))(this);
	}

	::System::Single POOKEGIPIAO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_ICHOKKNHMDA_POOKEGIPIAO_OFFSET))(this);
	}
};
