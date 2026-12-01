#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JEBAOOMNIMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x19ED3F40)

inline static constexpr unsigned int JEBAOOMNIMJ_TypeDefinitionIndex = 88229;

class JEBAOOMNIMJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MCENEHOAJIH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JEBAOOMNIMJ_TypeDefinitionIndex)->GetStaticField(0x54F50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEBAOOMNIMJ__CCTOR_OFFSET))();
	}
};
