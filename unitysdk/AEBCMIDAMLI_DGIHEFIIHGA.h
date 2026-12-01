#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_DGIHEFIIHGA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE6A810)

inline static constexpr unsigned int AEBCMIDAMLI_DGIHEFIIHGA_TypeDefinitionIndex = 76212;

class AEBCMIDAMLI_DGIHEFIIHGA : public ::System::Object
{
public:
	static ::System::String** StaticGet_CHBIPLBHKOF()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_DGIHEFIIHGA_TypeDefinitionIndex)->GetStaticField(0x37C00);
	}
	static ::System::String** StaticGet_AILNOKLGNOJ()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_DGIHEFIIHGA_TypeDefinitionIndex)->GetStaticField(0x37C08);
	}
	static ::System::String** StaticGet_AHAFEJEFGGI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_DGIHEFIIHGA_TypeDefinitionIndex)->GetStaticField(0x37C10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_DGIHEFIIHGA__CCTOR_OFFSET))();
	}
};
