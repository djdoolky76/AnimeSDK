#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BBKHBBAOIDC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17DC0990)

inline static constexpr unsigned int BBKHBBAOIDC_TypeDefinitionIndex = 70436;

class BBKHBBAOIDC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FOHAGDJAFMF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BBKHBBAOIDC_TypeDefinitionIndex)->GetStaticField(0x4ED40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBKHBBAOIDC__CCTOR_OFFSET))();
	}
};
