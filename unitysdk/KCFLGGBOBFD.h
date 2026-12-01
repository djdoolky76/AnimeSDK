#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KCFLGGBOBFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18126F30)

inline static constexpr unsigned int KCFLGGBOBFD_TypeDefinitionIndex = 79865;

class KCFLGGBOBFD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LIHIKEPHGAC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KCFLGGBOBFD_TypeDefinitionIndex)->GetStaticField(0x53240);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCFLGGBOBFD__CCTOR_OFFSET))();
	}
};
