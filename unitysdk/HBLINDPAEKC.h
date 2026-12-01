#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HBLINDPAEKC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14610560)

inline static constexpr unsigned int HBLINDPAEKC_TypeDefinitionIndex = 41783;

class HBLINDPAEKC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OGABMJILPHP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HBLINDPAEKC_TypeDefinitionIndex)->GetStaticField(0x4F3A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBLINDPAEKC__CCTOR_OFFSET))();
	}
};
