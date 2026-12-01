#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLLNGBLDAAB.h"
#include "unitysdk/System/Object.h"

#define MEINDNPPPEG_OFOMMODJPGB_OFFSET UNITYSDK_OFFSET(0x163068B0)
#define MEINDNPPPEG__CCTOR_OFFSET UNITYSDK_OFFSET(0x16306870)

inline static constexpr unsigned int MEINDNPPPEG_TypeDefinitionIndex = 69049;

class MEINDNPPPEG : public ::System::Object
{
public:
	static ::CLLNGBLDAAB* StaticGet_CCEECIOJPNO()
	{
		return (::CLLNGBLDAAB*)Il2CppClass::FromTypeDefinitionIndex(MEINDNPPPEG_TypeDefinitionIndex)->GetStaticField(0xB6D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEINDNPPPEG__CCTOR_OFFSET))();
	}

	static ::CLLNGBLDAAB OFOMMODJPGB()
	{
		return ((::CLLNGBLDAAB(*)())((::PBYTE)hIl2Cpp + MEINDNPPPEG_OFOMMODJPGB_OFFSET))();
	}
};
