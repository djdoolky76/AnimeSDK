#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OCGMBCPMFHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D0B1B0)

inline static constexpr unsigned int OCGMBCPMFHG_TypeDefinitionIndex = 46145;

class OCGMBCPMFHG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JCMHNLFHJPD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OCGMBCPMFHG_TypeDefinitionIndex)->GetStaticField(0x38660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCGMBCPMFHG__CCTOR_OFFSET))();
	}
};
