#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHFBPBIODBF;

#define KCINIDBLFEP_KOMCHGNIEJA_OFFSET UNITYSDK_OFFSET(0x20CBCEE0)
#define KCINIDBLFEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x20CBCB90)

inline static constexpr unsigned int KCINIDBLFEP_TypeDefinitionIndex = 18720;

class KCINIDBLFEP : public ::System::Object
{
public:
	static ::EHFBPBIODBF** StaticGet_JDOGHDMGHGL()
	{
		return (::EHFBPBIODBF**)Il2CppClass::FromTypeDefinitionIndex(KCINIDBLFEP_TypeDefinitionIndex)->GetStaticField(0x8410);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCINIDBLFEP__CCTOR_OFFSET))();
	}

	static ::EHFBPBIODBF* KOMCHGNIEJA()
	{
		return ((::EHFBPBIODBF*(*)())((::PBYTE)hIl2Cpp + KCINIDBLFEP_KOMCHGNIEJA_OFFSET))();
	}
};
