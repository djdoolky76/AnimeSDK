#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDKOMGFPOFG__CCTOR_OFFSET UNITYSDK_OFFSET(0x135E0C20)

inline static constexpr unsigned int LDKOMGFPOFG_TypeDefinitionIndex = 62465;

class LDKOMGFPOFG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MODLFILDLPA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LDKOMGFPOFG_TypeDefinitionIndex)->GetStaticField(0x41700);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDKOMGFPOFG__CCTOR_OFFSET))();
	}
};
