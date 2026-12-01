#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GHEGHCHAKKI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C90500)

inline static constexpr unsigned int GHEGHCHAKKI_TypeDefinitionIndex = 81457;

class GHEGHCHAKKI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IOGFLMNHACN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GHEGHCHAKKI_TypeDefinitionIndex)->GetStaticField(0x558D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHEGHCHAKKI__CCTOR_OFFSET))();
	}
};
