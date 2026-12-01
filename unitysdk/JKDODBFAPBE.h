#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JKDODBFAPBE__CCTOR_OFFSET UNITYSDK_OFFSET(0x163D5730)

inline static constexpr unsigned int JKDODBFAPBE_TypeDefinitionIndex = 57509;

class JKDODBFAPBE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DHPCKIOMBMF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JKDODBFAPBE_TypeDefinitionIndex)->GetStaticField(0x3E360);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKDODBFAPBE__CCTOR_OFFSET))();
	}
};
