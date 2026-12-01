#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AHNAOFHFGMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D87F80)

inline static constexpr unsigned int AHNAOFHFGMH_TypeDefinitionIndex = 71658;

class AHNAOFHFGMH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EAIGPFAJEKK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AHNAOFHFGMH_TypeDefinitionIndex)->GetStaticField(0x394F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHNAOFHFGMH__CCTOR_OFFSET))();
	}
};
