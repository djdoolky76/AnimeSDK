#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;

#define BOCIHNKPOEE_KOMCHGNIEJA_OFFSET UNITYSDK_OFFSET(0x210F1EE0)
#define BOCIHNKPOEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x210F1BB0)

inline static constexpr unsigned int BOCIHNKPOEE_TypeDefinitionIndex = 18680;

class BOCIHNKPOEE : public ::System::Object
{
public:
	static ::EHFBPBIODBF** StaticGet_JDOGHDMGHGL()
	{
		return (::EHFBPBIODBF**)Il2CppClass::FromTypeDefinitionIndex(BOCIHNKPOEE_TypeDefinitionIndex)->GetStaticField(0x8000);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOCIHNKPOEE__CCTOR_OFFSET))();
	}

	static ::EHFBPBIODBF* KOMCHGNIEJA()
	{
		return ((::EHFBPBIODBF*(*)())((::PBYTE)hIl2Cpp + BOCIHNKPOEE_KOMCHGNIEJA_OFFSET))();
	}
};
