#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;

#define GKLBJDKMIMO_KOMCHGNIEJA_OFFSET UNITYSDK_OFFSET(0x20DE0BE0)
#define GKLBJDKMIMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x20DE06B0)

inline static constexpr unsigned int GKLBJDKMIMO_TypeDefinitionIndex = 18689;

class GKLBJDKMIMO : public ::System::Object
{
public:
	static ::EHFBPBIODBF** StaticGet_JDOGHDMGHGL()
	{
		return (::EHFBPBIODBF**)Il2CppClass::FromTypeDefinitionIndex(GKLBJDKMIMO_TypeDefinitionIndex)->GetStaticField(0x81C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKLBJDKMIMO__CCTOR_OFFSET))();
	}

	static ::EHFBPBIODBF* KOMCHGNIEJA()
	{
		return ((::EHFBPBIODBF*(*)())((::PBYTE)hIl2Cpp + GKLBJDKMIMO_KOMCHGNIEJA_OFFSET))();
	}
};
