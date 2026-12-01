#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AEBCMIDAMLI_IAPLNMIDJBH__CCTOR_OFFSET UNITYSDK_OFFSET(0x179B0D30)

inline static constexpr unsigned int AEBCMIDAMLI_IAPLNMIDJBH_TypeDefinitionIndex = 76207;

class AEBCMIDAMLI_IAPLNMIDJBH : public ::System::Object
{
public:
	static ::System::String** StaticGet_HBMOBODOAKL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(AEBCMIDAMLI_IAPLNMIDJBH_TypeDefinitionIndex)->GetStaticField(0x3D390);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEBCMIDAMLI_IAPLNMIDJBH__CCTOR_OFFSET))();
	}
};
