#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_MMJBBPKODFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x146974A0)

inline static constexpr unsigned int AEBCMIDAMLI_MMJBBPKODFB_TypeDefinitionIndex = 76203;

class AEBCMIDAMLI_MMJBBPKODFB : public ::System::Object
{
public:
	static ::System::String** StaticGet_MNINIMMPKLP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_MMJBBPKODFB_TypeDefinitionIndex)->GetStaticField(0x470C0);
	}
	static ::System::String** StaticGet_KILKFOCFNBM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_MMJBBPKODFB_TypeDefinitionIndex)->GetStaticField(0x470C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_MMJBBPKODFB__CCTOR_OFFSET))();
	}
};
