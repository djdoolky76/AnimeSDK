#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MBFKEGFJJAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F6EB60)

inline static constexpr unsigned int MBFKEGFJJAP_TypeDefinitionIndex = 72799;

class MBFKEGFJJAP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HJHGKHPDJHP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MBFKEGFJJAP_TypeDefinitionIndex)->GetStaticField(0x533F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBFKEGFJJAP__CCTOR_OFFSET))();
	}
};
