#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_FDJEKMMJFFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x144A5B10)

inline static constexpr unsigned int AEBCMIDAMLI_FDJEKMMJFFH_TypeDefinitionIndex = 76202;

class AEBCMIDAMLI_FDJEKMMJFFH : public ::System::Object
{
public:
	static ::System::String** StaticGet_CGNLEHGEGPF()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_FDJEKMMJFFH_TypeDefinitionIndex)->GetStaticField(0x43EE0);
	}
	static ::System::String** StaticGet_DDAHKNFCJNP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_FDJEKMMJFFH_TypeDefinitionIndex)->GetStaticField(0x43EE8);
	}
	static ::System::String** StaticGet_BJPDELBEIGL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_FDJEKMMJFFH_TypeDefinitionIndex)->GetStaticField(0x43EF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_FDJEKMMJFFH__CCTOR_OFFSET))();
	}
};
