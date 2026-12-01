#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GABGKDAMPIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x19889DD0)

inline static constexpr unsigned int GABGKDAMPIL_TypeDefinitionIndex = 43952;

class GABGKDAMPIL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FFJGEJOFJHM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GABGKDAMPIL_TypeDefinitionIndex)->GetStaticField(0x53F50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GABGKDAMPIL__CCTOR_OFFSET))();
	}
};
