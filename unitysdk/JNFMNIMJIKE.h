#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNFMNIMJIKE__CCTOR_OFFSET UNITYSDK_OFFSET(0xFEE3330)

inline static constexpr unsigned int JNFMNIMJIKE_TypeDefinitionIndex = 84630;

class JNFMNIMJIKE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EECIEDAKBKF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JNFMNIMJIKE_TypeDefinitionIndex)->GetStaticField(0x44200);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNFMNIMJIKE__CCTOR_OFFSET))();
	}
};
