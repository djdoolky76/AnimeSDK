#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DKKPJKLCEHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1964D8D0)

inline static constexpr unsigned int DKKPJKLCEHF_TypeDefinitionIndex = 62356;

class DKKPJKLCEHF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KIBDGPJIAKL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DKKPJKLCEHF_TypeDefinitionIndex)->GetStaticField(0x4D750);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKKPJKLCEHF__CCTOR_OFFSET))();
	}
};
