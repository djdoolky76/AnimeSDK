#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;

#define ENEHADPLKEJ_KOMCHGNIEJA_OFFSET UNITYSDK_OFFSET(0x21051E50)
#define ENEHADPLKEJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x21051B20)

inline static constexpr unsigned int ENEHADPLKEJ_TypeDefinitionIndex = 18681;

class ENEHADPLKEJ : public ::System::Object
{
public:
	static ::EHFBPBIODBF** StaticGet_JDOGHDMGHGL()
	{
		return (::EHFBPBIODBF**)Il2CppClass::FromTypeDefinitionIndex(ENEHADPLKEJ_TypeDefinitionIndex)->GetStaticField(0x8610);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENEHADPLKEJ__CCTOR_OFFSET))();
	}

	static ::EHFBPBIODBF* KOMCHGNIEJA()
	{
		return ((::EHFBPBIODBF*(*)())((::PBYTE)hIl2Cpp + ENEHADPLKEJ_KOMCHGNIEJA_OFFSET))();
	}
};
