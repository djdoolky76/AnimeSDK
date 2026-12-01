#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_NLMFGEBOLOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C30CF0)

inline static constexpr unsigned int AEBCMIDAMLI_NLMFGEBOLOJ_TypeDefinitionIndex = 76185;

class AEBCMIDAMLI_NLMFGEBOLOJ : public ::System::Object
{
public:
	static ::System::String** StaticGet_LEIGLCJELKK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_NLMFGEBOLOJ_TypeDefinitionIndex)->GetStaticField(0x51290);
	}
	static ::System::String** StaticGet_CIEPOADMCOD()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_NLMFGEBOLOJ_TypeDefinitionIndex)->GetStaticField(0x51298);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_NLMFGEBOLOJ__CCTOR_OFFSET))();
	}
};
