#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_NEOLONIHEMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x15AFC740)

inline static constexpr unsigned int AEBCMIDAMLI_NEOLONIHEMA_TypeDefinitionIndex = 76195;

class AEBCMIDAMLI_NEOLONIHEMA : public ::System::Object
{
public:
	static ::System::String** StaticGet_IHNHIOCBBAA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_NEOLONIHEMA_TypeDefinitionIndex)->GetStaticField(0x431E0);
	}
	static ::System::String** StaticGet_BAMBEDEAEBP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_NEOLONIHEMA_TypeDefinitionIndex)->GetStaticField(0x431E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_NEOLONIHEMA__CCTOR_OFFSET))();
	}
};
