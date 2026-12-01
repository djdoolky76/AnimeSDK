#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define COKBMIBINMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x199F8BA0)

inline static constexpr unsigned int COKBMIBINMP_TypeDefinitionIndex = 77474;

class COKBMIBINMP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CCGNNFAENGO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(COKBMIBINMP_TypeDefinitionIndex)->GetStaticField(0x46120);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COKBMIBINMP__CCTOR_OFFSET))();
	}
};
