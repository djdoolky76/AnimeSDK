#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ADAF319DA769D441_F54862F3EF0C6571_OFFSET UNITYSDK_OFFSET(0x6328730)

inline static constexpr unsigned int ADAF319DA769D441_TypeDefinitionIndex = 29013;

class ADAF319DA769D441 : public ::System::Object
{
public:
	static ::System::String** StaticGet_BBB547DBB9DE287E()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ADAF319DA769D441_TypeDefinitionIndex)->GetStaticField(0x12A50, 2);
	}

	static ::System::Boolean F54862F3EF0C6571(::System::String* F4332CE61B24CE2F)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + ADAF319DA769D441_F54862F3EF0C6571_OFFSET))(F4332CE61B24CE2F);
	}
};
