#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FIGABECOLDP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CDA930)

inline static constexpr unsigned int FIGABECOLDP_TypeDefinitionIndex = 51888;

class FIGABECOLDP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CIEICBCOKEM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FIGABECOLDP_TypeDefinitionIndex)->GetStaticField(0x40EF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIGABECOLDP__CCTOR_OFFSET))();
	}
};
