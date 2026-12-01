#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_GFOEMPBDBJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x164F8BD0)

inline static constexpr unsigned int AEBCMIDAMLI_GFOEMPBDBJA_TypeDefinitionIndex = 76196;

class AEBCMIDAMLI_GFOEMPBDBJA : public ::System::Object
{
public:
	static ::System::String** StaticGet_ABNEHBBBAFI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_GFOEMPBDBJA_TypeDefinitionIndex)->GetStaticField(0x327F0);
	}
	static ::System::String** StaticGet_DDAHKNFCJNP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_GFOEMPBDBJA_TypeDefinitionIndex)->GetStaticField(0x327F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_GFOEMPBDBJA__CCTOR_OFFSET))();
	}
};
