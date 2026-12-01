#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JJIHOHIEHGP__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EE24B0)

inline static constexpr unsigned int JJIHOHIEHGP_TypeDefinitionIndex = 73401;

class JJIHOHIEHGP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_COOGGFHELIG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JJIHOHIEHGP_TypeDefinitionIndex)->GetStaticField(0x54F60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJIHOHIEHGP__CCTOR_OFFSET))();
	}
};
