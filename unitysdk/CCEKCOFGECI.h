#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CCEKCOFGECI__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F4D090)

inline static constexpr unsigned int CCEKCOFGECI_TypeDefinitionIndex = 92423;

class CCEKCOFGECI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PJFAPMBKIHM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CCEKCOFGECI_TypeDefinitionIndex)->GetStaticField(0x328F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCEKCOFGECI__CCTOR_OFFSET))();
	}
};
