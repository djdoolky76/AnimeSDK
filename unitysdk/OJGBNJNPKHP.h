#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OJGBNJNPKHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1503A970)

inline static constexpr unsigned int OJGBNJNPKHP_TypeDefinitionIndex = 60661;

class OJGBNJNPKHP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BDAMJDOHGFL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OJGBNJNPKHP_TypeDefinitionIndex)->GetStaticField(0x45670);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJGBNJNPKHP__CCTOR_OFFSET))();
	}
};
