#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CPEGCHOKPKO__CCTOR_OFFSET UNITYSDK_OFFSET(0x192D8A60)

inline static constexpr unsigned int CPEGCHOKPKO_TypeDefinitionIndex = 69623;

class CPEGCHOKPKO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NMJDOHIGAHH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CPEGCHOKPKO_TypeDefinitionIndex)->GetStaticField(0x54BF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPEGCHOKPKO__CCTOR_OFFSET))();
	}
};
