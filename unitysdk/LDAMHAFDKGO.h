#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDAMHAFDKGO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E9DC70)

inline static constexpr unsigned int LDAMHAFDKGO_TypeDefinitionIndex = 54604;

class LDAMHAFDKGO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LJPGAGJJFLO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LDAMHAFDKGO_TypeDefinitionIndex)->GetStaticField(0x54250);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDAMHAFDKGO__CCTOR_OFFSET))();
	}
};
