#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LEJMHADLJFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x16533900)

inline static constexpr unsigned int LEJMHADLJFC_TypeDefinitionIndex = 60803;

class LEJMHADLJFC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MCCIHHIAPMB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LEJMHADLJFC_TypeDefinitionIndex)->GetStaticField(0x34D20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEJMHADLJFC__CCTOR_OFFSET))();
	}
};
