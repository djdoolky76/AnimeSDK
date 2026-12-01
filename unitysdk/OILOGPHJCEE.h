#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OILOGPHJCEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5B96A0)

inline static constexpr unsigned int OILOGPHJCEE_TypeDefinitionIndex = 62234;

class OILOGPHJCEE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HGFHFIDDCFF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OILOGPHJCEE_TypeDefinitionIndex)->GetStaticField(0x42B00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OILOGPHJCEE__CCTOR_OFFSET))();
	}
};
