#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DCOOLEELLDA__CCTOR_OFFSET UNITYSDK_OFFSET(0x13ADA7D0)

inline static constexpr unsigned int DCOOLEELLDA_TypeDefinitionIndex = 44810;

class DCOOLEELLDA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LEOPADMKCNN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DCOOLEELLDA_TypeDefinitionIndex)->GetStaticField(0x39CE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCOOLEELLDA__CCTOR_OFFSET))();
	}
};
