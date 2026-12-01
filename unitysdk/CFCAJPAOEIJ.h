#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CFCAJPAOEIJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18494A20)

inline static constexpr unsigned int CFCAJPAOEIJ_TypeDefinitionIndex = 43436;

class CFCAJPAOEIJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_APCCLLAAIKF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CFCAJPAOEIJ_TypeDefinitionIndex)->GetStaticField(0x55680);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFCAJPAOEIJ__CCTOR_OFFSET))();
	}
};
