#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EFHLCOHPEKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x154C0C80)

inline static constexpr unsigned int EFHLCOHPEKJ_TypeDefinitionIndex = 93614;

class EFHLCOHPEKJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ACMGLEOPAGL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EFHLCOHPEKJ_TypeDefinitionIndex)->GetStaticField(0x462A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFHLCOHPEKJ__CCTOR_OFFSET))();
	}
};
