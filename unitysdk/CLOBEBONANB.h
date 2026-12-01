#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;

#define CLOBEBONANB_KOMCHGNIEJA_OFFSET UNITYSDK_OFFSET(0x21366950)
#define CLOBEBONANB__CCTOR_OFFSET UNITYSDK_OFFSET(0x21366640)

inline static constexpr unsigned int CLOBEBONANB_TypeDefinitionIndex = 18697;

class CLOBEBONANB : public ::System::Object
{
public:
	static ::EHFBPBIODBF** StaticGet_JDOGHDMGHGL()
	{
		return (::EHFBPBIODBF**)Il2CppClass::FromTypeDefinitionIndex(CLOBEBONANB_TypeDefinitionIndex)->GetStaticField(0x8910);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLOBEBONANB__CCTOR_OFFSET))();
	}

	static ::EHFBPBIODBF* KOMCHGNIEJA()
	{
		return ((::EHFBPBIODBF*(*)())((::PBYTE)hIl2Cpp + CLOBEBONANB_KOMCHGNIEJA_OFFSET))();
	}
};
