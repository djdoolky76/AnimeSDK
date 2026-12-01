#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLEDJCCLHAF;
class LCNJHFIBJPE;

#define NIJALAAMJHC_LCJFBEKGMMF_OFFSET UNITYSDK_OFFSET(0x12A20B00)
#define NIJALAAMJHC_PNMIPCFAAPE_OFFSET UNITYSDK_OFFSET(0x12A20C10)

inline static constexpr unsigned int NIJALAAMJHC_TypeDefinitionIndex = 41568;

class NIJALAAMJHC : public ::System::Object
{
public:
	static ::GLEDJCCLHAF** StaticGet_CANPAPEOBMD()
	{
		return (::GLEDJCCLHAF**)Il2CppClass::FromTypeDefinitionIndex(NIJALAAMJHC_TypeDefinitionIndex)->GetStaticField(0x55D20);
	}

	static ::LCNJHFIBJPE* LCJFBEKGMMF()
	{
		return ((::LCNJHFIBJPE*(*)())((::PBYTE)hIl2Cpp + NIJALAAMJHC_LCJFBEKGMMF_OFFSET))();
	}

	static ::GLEDJCCLHAF* PNMIPCFAAPE()
	{
		return ((::GLEDJCCLHAF*(*)())((::PBYTE)hIl2Cpp + NIJALAAMJHC_PNMIPCFAAPE_OFFSET))();
	}
};
