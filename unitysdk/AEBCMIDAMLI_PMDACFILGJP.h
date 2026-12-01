#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_PMDACFILGJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A69960)

inline static constexpr unsigned int AEBCMIDAMLI_PMDACFILGJP_TypeDefinitionIndex = 76199;

class AEBCMIDAMLI_PMDACFILGJP : public ::System::Object
{
public:
	static ::System::String** StaticGet_BJPDELBEIGL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_PMDACFILGJP_TypeDefinitionIndex)->GetStaticField(0x44260);
	}
	static ::System::String** StaticGet_ABNEHBBBAFI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_PMDACFILGJP_TypeDefinitionIndex)->GetStaticField(0x44268);
	}
	static ::System::String** StaticGet_LDLIEEBODEK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_PMDACFILGJP_TypeDefinitionIndex)->GetStaticField(0x44270);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_PMDACFILGJP__CCTOR_OFFSET))();
	}
};
