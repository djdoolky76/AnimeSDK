#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HHKDHDCJFGI__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C08370)

inline static constexpr unsigned int HHKDHDCJFGI_TypeDefinitionIndex = 77209;

class HHKDHDCJFGI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PFJLPNNNGDP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HHKDHDCJFGI_TypeDefinitionIndex)->GetStaticField(0x33C40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHKDHDCJFGI__CCTOR_OFFSET))();
	}
};
