#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_PBBIDCNHDNH__CCTOR_OFFSET UNITYSDK_OFFSET(0x13809820)

inline static constexpr unsigned int AEBCMIDAMLI_PBBIDCNHDNH_TypeDefinitionIndex = 76200;

class AEBCMIDAMLI_PBBIDCNHDNH : public ::System::Object
{
public:
	static ::System::String** StaticGet_BJPDELBEIGL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_PBBIDCNHDNH_TypeDefinitionIndex)->GetStaticField(0x30AB0);
	}
	static ::System::String** StaticGet_ABNEHBBBAFI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_PBBIDCNHDNH_TypeDefinitionIndex)->GetStaticField(0x30AB8);
	}
	static ::System::String** StaticGet_NNAANEDIBKH()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_PBBIDCNHDNH_TypeDefinitionIndex)->GetStaticField(0x30AC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_PBBIDCNHDNH__CCTOR_OFFSET))();
	}
};
