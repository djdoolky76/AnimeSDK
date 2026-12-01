#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLBBBBJNPDO.h"
#include "unitysdk/System/Object.h"

#define HCMJBIOBEIB_HLDNKECJBFG_OFFSET UNITYSDK_OFFSET(0x18BF90B0)

inline static constexpr unsigned int HCMJBIOBEIB_TypeDefinitionIndex = 71271;

class HCMJBIOBEIB : public ::System::Object
{
public:
	static ::System::Boolean HLDNKECJBFG(::FLBBBBJNPDO GCCAJHJKKJI, ::FLBBBBJNPDO ECGJLIKEBJH)
	{
		return ((::System::Boolean(*)(::FLBBBBJNPDO, ::FLBBBBJNPDO))((::PBYTE)hIl2Cpp + HCMJBIOBEIB_HLDNKECJBFG_OFFSET))(GCCAJHJKKJI, ECGJLIKEBJH);
	}
};
