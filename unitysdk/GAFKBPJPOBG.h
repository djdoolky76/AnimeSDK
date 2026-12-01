#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;

#define GAFKBPJPOBG_KOMCHGNIEJA_OFFSET UNITYSDK_OFFSET(0x21730EB0)
#define GAFKBPJPOBG__CCTOR_OFFSET UNITYSDK_OFFSET(0x217305E0)

inline static constexpr unsigned int GAFKBPJPOBG_TypeDefinitionIndex = 18672;

class GAFKBPJPOBG : public ::System::Object
{
public:
	static ::EHFBPBIODBF** StaticGet_JDOGHDMGHGL()
	{
		return (::EHFBPBIODBF**)Il2CppClass::FromTypeDefinitionIndex(GAFKBPJPOBG_TypeDefinitionIndex)->GetStaticField(0x8620);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GAFKBPJPOBG__CCTOR_OFFSET))();
	}

	static ::EHFBPBIODBF* KOMCHGNIEJA()
	{
		return ((::EHFBPBIODBF*(*)())((::PBYTE)hIl2Cpp + GAFKBPJPOBG_KOMCHGNIEJA_OFFSET))();
	}
};
