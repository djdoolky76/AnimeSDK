#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KCFMNDDLFOA__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B83ED0)

inline static constexpr unsigned int KCFMNDDLFOA_TypeDefinitionIndex = 46170;

class KCFMNDDLFOA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EBOGOAPOGCJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KCFMNDDLFOA_TypeDefinitionIndex)->GetStaticField(0x48F30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCFMNDDLFOA__CCTOR_OFFSET))();
	}
};
