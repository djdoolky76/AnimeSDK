#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LKNONNHNEAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15F1EE10)

inline static constexpr unsigned int LKNONNHNEAC_TypeDefinitionIndex = 83831;

class LKNONNHNEAC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CFFGCNIODOB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LKNONNHNEAC_TypeDefinitionIndex)->GetStaticField(0x4DEA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKNONNHNEAC__CCTOR_OFFSET))();
	}
};
