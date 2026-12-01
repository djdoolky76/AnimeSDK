#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AEIBJECPHIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A78C80)

inline static constexpr unsigned int AEIBJECPHIL_TypeDefinitionIndex = 73685;

class AEIBJECPHIL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NMBBFOBNJDI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AEIBJECPHIL_TypeDefinitionIndex)->GetStaticField(0x54B10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEIBJECPHIL__CCTOR_OFFSET))();
	}
};
