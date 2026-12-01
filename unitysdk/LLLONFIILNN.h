#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LLLONFIILNN__CCTOR_OFFSET UNITYSDK_OFFSET(0x183DAD10)

inline static constexpr unsigned int LLLONFIILNN_TypeDefinitionIndex = 42590;

class LLLONFIILNN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FCKNCFKNNHC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LLLONFIILNN_TypeDefinitionIndex)->GetStaticField(0x54FE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLLONFIILNN__CCTOR_OFFSET))();
	}
};
