#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_AJEIFGCLJND__CCTOR_OFFSET UNITYSDK_OFFSET(0x13809420)

inline static constexpr unsigned int AEBCMIDAMLI_AJEIFGCLJND_TypeDefinitionIndex = 76214;

class AEBCMIDAMLI_AJEIFGCLJND : public ::System::Object
{
public:
	static ::System::String** StaticGet_PLEEKKNMDAK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_AJEIFGCLJND_TypeDefinitionIndex)->GetStaticField(0x307F0);
	}
	static ::System::String** StaticGet_JNPFHPDIJJI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_AJEIFGCLJND_TypeDefinitionIndex)->GetStaticField(0x307F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_AJEIFGCLJND__CCTOR_OFFSET))();
	}
};
