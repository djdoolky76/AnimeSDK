#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NJJILMJGPAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1521E370)

inline static constexpr unsigned int NJJILMJGPAG_TypeDefinitionIndex = 41110;

class NJJILMJGPAG : public ::System::Object
{
public:
	static ::System::String** StaticGet_CMGNMAENCAP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NJJILMJGPAG_TypeDefinitionIndex)->GetStaticField(0x3A610);
	}
	static ::System::String** StaticGet_KOMHMGEJBKE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NJJILMJGPAG_TypeDefinitionIndex)->GetStaticField(0x3A618);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJJILMJGPAG__CCTOR_OFFSET))();
	}
};
