#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ICAHCJMGKJD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C1AAF0)

inline static constexpr unsigned int ICAHCJMGKJD_TypeDefinitionIndex = 62402;

class ICAHCJMGKJD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NKGDJNIPMID()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ICAHCJMGKJD_TypeDefinitionIndex)->GetStaticField(0x4B070);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ICAHCJMGKJD__CCTOR_OFFSET))();
	}
};
