#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MIKKLDMKDHC;

#define DJFDLJKDOID_HLDCOPHDHOH_JNOMGDCEGAK_OFFSET UNITYSDK_OFFSET(0x18BB0330)
#define DJFDLJKDOID_HLDCOPHDHOH__CTOR_OFFSET UNITYSDK_OFFSET(0x18BB0320)

inline static constexpr unsigned int DJFDLJKDOID_HLDCOPHDHOH_TypeDefinitionIndex = 56535;

class DJFDLJKDOID_HLDCOPHDHOH : public ::System::Object
{
public:
	::MIKKLDMKDHC* FEJGHKDKIIL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFDLJKDOID_HLDCOPHDHOH__CTOR_OFFSET))(this);
	}

	::System::Void JNOMGDCEGAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJFDLJKDOID_HLDCOPHDHOH_JNOMGDCEGAK_OFFSET))(this);
	}
};
