#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;

#define IACDMKFJNCH_AKKPDJFOKDO_PCLGJPMPKDF_OFFSET UNITYSDK_OFFSET(0x166A4A00)
#define IACDMKFJNCH_AKKPDJFOKDO__CTOR_OFFSET UNITYSDK_OFFSET(0x166A49F0)

inline static constexpr unsigned int IACDMKFJNCH_AKKPDJFOKDO_TypeDefinitionIndex = 53002;

class IACDMKFJNCH_AKKPDJFOKDO : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::UInt32 CJDHHKACOIJ; // 0x18
	::System::Boolean POMMGPPDGPE; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AKKPDJFOKDO__CTOR_OFFSET))(this);
	}

	::System::Void PCLGJPMPKDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AKKPDJFOKDO_PCLGJPMPKDF_OFFSET))(this);
	}
};
