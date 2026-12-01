#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define INHBAAGMACB__CCTOR_OFFSET UNITYSDK_OFFSET(0x146FD350)

inline static constexpr unsigned int INHBAAGMACB_TypeDefinitionIndex = 58465;

class INHBAAGMACB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KPLPGEDBJCB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(INHBAAGMACB_TypeDefinitionIndex)->GetStaticField(0x48E00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INHBAAGMACB__CCTOR_OFFSET))();
	}
};
