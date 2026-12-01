#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BBJCACAIOJC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1519DBB0)

inline static constexpr unsigned int BBJCACAIOJC_TypeDefinitionIndex = 80956;

class BBJCACAIOJC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MPHCHAPMFBA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BBJCACAIOJC_TypeDefinitionIndex)->GetStaticField(0x4D510);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBJCACAIOJC__CCTOR_OFFSET))();
	}
};
