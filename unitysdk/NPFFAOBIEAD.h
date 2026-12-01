#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;

#define NPFFAOBIEAD_KOMCHGNIEJA_OFFSET UNITYSDK_OFFSET(0x211E6AA0)
#define NPFFAOBIEAD__CCTOR_OFFSET UNITYSDK_OFFSET(0x211E20A0)

inline static constexpr unsigned int NPFFAOBIEAD_TypeDefinitionIndex = 18794;

class NPFFAOBIEAD : public ::System::Object
{
public:
	static ::EHFBPBIODBF** StaticGet_JDOGHDMGHGL()
	{
		return (::EHFBPBIODBF**)Il2CppClass::FromTypeDefinitionIndex(NPFFAOBIEAD_TypeDefinitionIndex)->GetStaticField(0x8090);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPFFAOBIEAD__CCTOR_OFFSET))();
	}

	static ::EHFBPBIODBF* KOMCHGNIEJA()
	{
		return ((::EHFBPBIODBF*(*)())((::PBYTE)hIl2Cpp + NPFFAOBIEAD_KOMCHGNIEJA_OFFSET))();
	}
};
