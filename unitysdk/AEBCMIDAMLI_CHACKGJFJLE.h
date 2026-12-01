#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_CHACKGJFJLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15166620)

inline static constexpr unsigned int AEBCMIDAMLI_CHACKGJFJLE_TypeDefinitionIndex = 76194;

class AEBCMIDAMLI_CHACKGJFJLE : public ::System::Object
{
public:
	static ::System::String** StaticGet_KFAAFCKINNG()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_CHACKGJFJLE_TypeDefinitionIndex)->GetStaticField(0x37370);
	}
	static ::System::String** StaticGet_JFJPBBOGKFB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_CHACKGJFJLE_TypeDefinitionIndex)->GetStaticField(0x37378);
	}
	static ::System::String** StaticGet_DDDPIOOPKJK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_CHACKGJFJLE_TypeDefinitionIndex)->GetStaticField(0x37380);
	}
	static ::System::String** StaticGet_FJHHKIJIICP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_CHACKGJFJLE_TypeDefinitionIndex)->GetStaticField(0x37388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_CHACKGJFJLE__CCTOR_OFFSET))();
	}
};
