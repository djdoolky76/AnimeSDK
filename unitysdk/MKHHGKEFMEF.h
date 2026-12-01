#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MKHHGKEFMEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x16BAC2D0)

inline static constexpr unsigned int MKHHGKEFMEF_TypeDefinitionIndex = 95413;

class MKHHGKEFMEF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IEHGHIKJEKM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MKHHGKEFMEF_TypeDefinitionIndex)->GetStaticField(0x50C10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKHHGKEFMEF__CCTOR_OFFSET))();
	}
};
