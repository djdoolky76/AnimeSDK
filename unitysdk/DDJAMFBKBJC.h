#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DDJAMFBKBJC__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B8F460)

inline static constexpr unsigned int DDJAMFBKBJC_TypeDefinitionIndex = 59161;

class DDJAMFBKBJC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JBPKEFHAEPO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DDJAMFBKBJC_TypeDefinitionIndex)->GetStaticField(0x484E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDJAMFBKBJC__CCTOR_OFFSET))();
	}
};
