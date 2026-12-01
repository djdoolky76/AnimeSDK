#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;

#define HCILPPKJLMJ_KOMCHGNIEJA_OFFSET UNITYSDK_OFFSET(0x20EDA150)
#define HCILPPKJLMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x20ED8E60)

inline static constexpr unsigned int HCILPPKJLMJ_TypeDefinitionIndex = 18655;

class HCILPPKJLMJ : public ::System::Object
{
public:
	static ::EHFBPBIODBF** StaticGet_JDOGHDMGHGL()
	{
		return (::EHFBPBIODBF**)Il2CppClass::FromTypeDefinitionIndex(HCILPPKJLMJ_TypeDefinitionIndex)->GetStaticField(0x8450);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCILPPKJLMJ__CCTOR_OFFSET))();
	}

	static ::EHFBPBIODBF* KOMCHGNIEJA()
	{
		return ((::EHFBPBIODBF*(*)())((::PBYTE)hIl2Cpp + HCILPPKJLMJ_KOMCHGNIEJA_OFFSET))();
	}
};
