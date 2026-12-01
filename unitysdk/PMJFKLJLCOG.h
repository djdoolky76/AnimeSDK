#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PMJFKLJLCOG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1878EA10)

inline static constexpr unsigned int PMJFKLJLCOG_TypeDefinitionIndex = 87688;

class PMJFKLJLCOG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JJLMKJLJABK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PMJFKLJLCOG_TypeDefinitionIndex)->GetStaticField(0x3CE70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMJFKLJLCOG__CCTOR_OFFSET))();
	}
};
