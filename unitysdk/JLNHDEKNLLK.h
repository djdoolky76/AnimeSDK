#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JLNHDEKNLLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x17887DF0)

inline static constexpr unsigned int JLNHDEKNLLK_TypeDefinitionIndex = 70809;

class JLNHDEKNLLK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LGFJEPIIOHE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JLNHDEKNLLK_TypeDefinitionIndex)->GetStaticField(0x4DD60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLNHDEKNLLK__CCTOR_OFFSET))();
	}
};
