#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_HDJPPGACEOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C308F0)

inline static constexpr unsigned int AEBCMIDAMLI_HDJPPGACEOJ_TypeDefinitionIndex = 76186;

class AEBCMIDAMLI_HDJPPGACEOJ : public ::System::Object
{
public:
	static ::System::String** StaticGet_NLIINCEFNPO()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_HDJPPGACEOJ_TypeDefinitionIndex)->GetStaticField(0x51810);
	}
	static ::System::String** StaticGet_LEIGLCJELKK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_HDJPPGACEOJ_TypeDefinitionIndex)->GetStaticField(0x51818);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_HDJPPGACEOJ__CCTOR_OFFSET))();
	}
};
