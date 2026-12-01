#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_DMIKJGKKCJC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C308B0)

inline static constexpr unsigned int AEBCMIDAMLI_DMIKJGKKCJC_TypeDefinitionIndex = 76213;

class AEBCMIDAMLI_DMIKJGKKCJC : public ::System::Object
{
public:
	static ::System::String** StaticGet_HMGIFNIFGLE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_DMIKJGKKCJC_TypeDefinitionIndex)->GetStaticField(0x50C30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_DMIKJGKKCJC__CCTOR_OFFSET))();
	}
};
