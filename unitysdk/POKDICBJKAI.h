#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define POKDICBJKAI__CCTOR_OFFSET UNITYSDK_OFFSET(0x16617950)

inline static constexpr unsigned int POKDICBJKAI_TypeDefinitionIndex = 76601;

class POKDICBJKAI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LPEAGCBNNKD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(POKDICBJKAI_TypeDefinitionIndex)->GetStaticField(0x4A490);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POKDICBJKAI__CCTOR_OFFSET))();
	}
};
