#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonSerializer; }

#define B70AA692630C0E2F__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4FF20)

inline static constexpr unsigned int B70AA692630C0E2F_TypeDefinitionIndex = 33000;

class B70AA692630C0E2F : public ::System::Object
{
public:
	static ::Newtonsoft::Json::JsonSerializer** StaticGet_EC51B32D2808D557()
	{
		return (::Newtonsoft::Json::JsonSerializer**)Il2CppClass::FromTypeDefinitionIndex(B70AA692630C0E2F_TypeDefinitionIndex)->GetStaticField(0x12A40, 2);
	}
	static ::Newtonsoft::Json::JsonSerializer** StaticGet_F122DD0CCA1822C4()
	{
		return (::Newtonsoft::Json::JsonSerializer**)Il2CppClass::FromTypeDefinitionIndex(B70AA692630C0E2F_TypeDefinitionIndex)->GetStaticField(0x12A48, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B70AA692630C0E2F__CCTOR_OFFSET))();
	}
};
