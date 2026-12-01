#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IGMNJNCBHMF__CCTOR_OFFSET UNITYSDK_OFFSET(0x156086F0)

inline static constexpr unsigned int IGMNJNCBHMF_TypeDefinitionIndex = 96273;

class IGMNJNCBHMF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NKICLCDNPHO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IGMNJNCBHMF_TypeDefinitionIndex)->GetStaticField(0x3ADA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGMNJNCBHMF__CCTOR_OFFSET))();
	}
};
