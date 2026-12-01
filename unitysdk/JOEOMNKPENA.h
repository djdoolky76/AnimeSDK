#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JOEOMNKPENA__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EED590)

inline static constexpr unsigned int JOEOMNKPENA_TypeDefinitionIndex = 44507;

class JOEOMNKPENA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GNADGBMCEOK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JOEOMNKPENA_TypeDefinitionIndex)->GetStaticField(0x54F70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOEOMNKPENA__CCTOR_OFFSET))();
	}
};
