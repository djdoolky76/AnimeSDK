#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EJCLEFFBOHH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC82860)

inline static constexpr unsigned int EJCLEFFBOHH_TypeDefinitionIndex = 77177;

class EJCLEFFBOHH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LKFOBJGPFIC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EJCLEFFBOHH_TypeDefinitionIndex)->GetStaticField(0x40CD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJCLEFFBOHH__CCTOR_OFFSET))();
	}
};
