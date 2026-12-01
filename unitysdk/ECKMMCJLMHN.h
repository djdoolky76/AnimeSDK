#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ECKMMCJLMHN__CCTOR_OFFSET UNITYSDK_OFFSET(0x19664B00)

inline static constexpr unsigned int ECKMMCJLMHN_TypeDefinitionIndex = 77482;

class ECKMMCJLMHN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KKCIOHNNPLN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ECKMMCJLMHN_TypeDefinitionIndex)->GetStaticField(0x4D7F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECKMMCJLMHN__CCTOR_OFFSET))();
	}
};
