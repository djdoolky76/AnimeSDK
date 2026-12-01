#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EBMOAOKDLII__CCTOR_OFFSET UNITYSDK_OFFSET(0x1443E200)

inline static constexpr unsigned int EBMOAOKDLII_TypeDefinitionIndex = 81759;

class EBMOAOKDLII : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KEAGEKOHCME()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EBMOAOKDLII_TypeDefinitionIndex)->GetStaticField(0x33260);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBMOAOKDLII__CCTOR_OFFSET))();
	}
};
