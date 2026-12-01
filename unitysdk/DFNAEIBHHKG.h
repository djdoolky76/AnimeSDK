#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DFNAEIBHHKG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17656DA0)

inline static constexpr unsigned int DFNAEIBHHKG_TypeDefinitionIndex = 70300;

class DFNAEIBHHKG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DGLIKGPKFPC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DFNAEIBHHKG_TypeDefinitionIndex)->GetStaticField(0x40B10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFNAEIBHHKG__CCTOR_OFFSET))();
	}
};
