#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FONEDDFNBCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16052970)

inline static constexpr unsigned int FONEDDFNBCD_TypeDefinitionIndex = 94777;

class FONEDDFNBCD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PADACKEMAOD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FONEDDFNBCD_TypeDefinitionIndex)->GetStaticField(0x51C20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FONEDDFNBCD__CCTOR_OFFSET))();
	}
};
