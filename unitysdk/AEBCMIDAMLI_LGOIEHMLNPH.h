#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_LGOIEHMLNPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C30940)

inline static constexpr unsigned int AEBCMIDAMLI_LGOIEHMLNPH_TypeDefinitionIndex = 76193;

class AEBCMIDAMLI_LGOIEHMLNPH : public ::System::Object
{
public:
	static ::System::String** StaticGet_CIEPOADMCOD()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LGOIEHMLNPH_TypeDefinitionIndex)->GetStaticField(0x379D0);
	}
	static ::System::String** StaticGet_AJJDCJKGDFL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LGOIEHMLNPH_TypeDefinitionIndex)->GetStaticField(0x379D8);
	}
	static ::System::String** StaticGet_LEIGLCJELKK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_LGOIEHMLNPH_TypeDefinitionIndex)->GetStaticField(0x379E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_LGOIEHMLNPH__CCTOR_OFFSET))();
	}
};
