#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LCMLJLGBFDM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1975B180)

inline static constexpr unsigned int LCMLJLGBFDM_TypeDefinitionIndex = 51953;

class LCMLJLGBFDM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LFNEIBKMEKF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LCMLJLGBFDM_TypeDefinitionIndex)->GetStaticField(0x3B260);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCMLJLGBFDM__CCTOR_OFFSET))();
	}
};
