#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OOBCDGLEBEN__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A9AF40)

inline static constexpr unsigned int OOBCDGLEBEN_TypeDefinitionIndex = 66857;

class OOBCDGLEBEN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ICBEBGOBIHI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OOBCDGLEBEN_TypeDefinitionIndex)->GetStaticField(0x47C50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOBCDGLEBEN__CCTOR_OFFSET))();
	}
};
