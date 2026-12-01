#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GHMAHOJODML__CCTOR_OFFSET UNITYSDK_OFFSET(0x1683B4F0)

inline static constexpr unsigned int GHMAHOJODML_TypeDefinitionIndex = 61277;

class GHMAHOJODML : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GFANEGOMEKD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GHMAHOJODML_TypeDefinitionIndex)->GetStaticField(0x48970);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHMAHOJODML__CCTOR_OFFSET))();
	}
};
