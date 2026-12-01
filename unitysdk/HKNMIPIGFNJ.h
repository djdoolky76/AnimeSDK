#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HKNMIPIGFNJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16975700)

inline static constexpr unsigned int HKNMIPIGFNJ_TypeDefinitionIndex = 94866;

class HKNMIPIGFNJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FBHBLADKIOF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HKNMIPIGFNJ_TypeDefinitionIndex)->GetStaticField(0x51CE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKNMIPIGFNJ__CCTOR_OFFSET))();
	}
};
