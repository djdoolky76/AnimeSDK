#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CIPOFDNEMLH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D6AE1B0)

inline static constexpr unsigned int CIPOFDNEMLH_TypeDefinitionIndex = 48196;

class CIPOFDNEMLH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CPAAPJNACLH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CIPOFDNEMLH_TypeDefinitionIndex)->GetStaticField(0x52D70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIPOFDNEMLH__CCTOR_OFFSET))();
	}
};
