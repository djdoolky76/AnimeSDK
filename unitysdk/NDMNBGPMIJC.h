#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NDMNBGPMIJC__CCTOR_OFFSET UNITYSDK_OFFSET(0x11EE77E0)

inline static constexpr unsigned int NDMNBGPMIJC_TypeDefinitionIndex = 72654;

class NDMNBGPMIJC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GLENAPLDMPP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NDMNBGPMIJC_TypeDefinitionIndex)->GetStaticField(0x452D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NDMNBGPMIJC__CCTOR_OFFSET))();
	}
};
