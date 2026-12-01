#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_CIJGKGLIJBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x13809470)

inline static constexpr unsigned int AEBCMIDAMLI_CIJGKGLIJBO_TypeDefinitionIndex = 76190;

class AEBCMIDAMLI_CIJGKGLIJBO : public ::System::Object
{
public:
	static ::System::String** StaticGet_MGICLGBABDK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_CIJGKGLIJBO_TypeDefinitionIndex)->GetStaticField(0x30800);
	}
	static ::System::String** StaticGet_HAOMKMGGOPP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_CIJGKGLIJBO_TypeDefinitionIndex)->GetStaticField(0x30808);
	}
	static ::System::String** StaticGet_NBEGJBNCEHK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_CIJGKGLIJBO_TypeDefinitionIndex)->GetStaticField(0x30810);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_CIJGKGLIJBO__CCTOR_OFFSET))();
	}
};
