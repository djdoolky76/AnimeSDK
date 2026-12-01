#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CDPLPIOOLGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BC8CC0)

inline static constexpr unsigned int CDPLPIOOLGL_TypeDefinitionIndex = 40926;

class CDPLPIOOLGL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HECPLPHMHLM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CDPLPIOOLGL_TypeDefinitionIndex)->GetStaticField(0x50410);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDPLPIOOLGL__CCTOR_OFFSET))();
	}
};
