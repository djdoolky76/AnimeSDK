#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HJDPGDBIAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD000150)

inline static constexpr unsigned int HJDPGDBIAGE_TypeDefinitionIndex = 89292;

class HJDPGDBIAGE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NNDEKGGLNHL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HJDPGDBIAGE_TypeDefinitionIndex)->GetStaticField(0x3DFA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HJDPGDBIAGE__CCTOR_OFFSET))();
	}
};
