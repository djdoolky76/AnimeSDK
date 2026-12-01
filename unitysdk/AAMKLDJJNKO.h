#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AAMKLDJJNKO__CCTOR_OFFSET UNITYSDK_OFFSET(0x15AC9DE0)

inline static constexpr unsigned int AAMKLDJJNKO_TypeDefinitionIndex = 90999;

class AAMKLDJJNKO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OKBILMIKBFI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AAMKLDJJNKO_TypeDefinitionIndex)->GetStaticField(0x431A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAMKLDJJNKO__CCTOR_OFFSET))();
	}
};
