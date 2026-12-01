#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_HDLKPODCFGO__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A69810)

inline static constexpr unsigned int AEBCMIDAMLI_HDLKPODCFGO_TypeDefinitionIndex = 76204;

class AEBCMIDAMLI_HDLKPODCFGO : public ::System::Object
{
public:
	static ::System::String** StaticGet_NJPDDONGKCM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_HDLKPODCFGO_TypeDefinitionIndex)->GetStaticField(0x511F0);
	}
	static ::System::String** StaticGet_CIAMMHHGELO()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_HDLKPODCFGO_TypeDefinitionIndex)->GetStaticField(0x511F8);
	}
	static ::System::String** StaticGet_JNLMAKNBPLP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_HDLKPODCFGO_TypeDefinitionIndex)->GetStaticField(0x51200);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_HDLKPODCFGO__CCTOR_OFFSET))();
	}
};
