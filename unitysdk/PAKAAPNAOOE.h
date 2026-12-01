#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PAKAAPNAOOE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E34F10)

inline static constexpr unsigned int PAKAAPNAOOE_TypeDefinitionIndex = 61400;

class PAKAAPNAOOE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CLEGANIAFFJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PAKAAPNAOOE_TypeDefinitionIndex)->GetStaticField(0x51610);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAKAAPNAOOE__CCTOR_OFFSET))();
	}
};
