#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GADOLCKHDEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C7E82D0)

inline static constexpr unsigned int GADOLCKHDEE_TypeDefinitionIndex = 56427;

class GADOLCKHDEE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LKGJGKLFIDE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GADOLCKHDEE_TypeDefinitionIndex)->GetStaticField(0x4AD70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GADOLCKHDEE__CCTOR_OFFSET))();
	}
};
