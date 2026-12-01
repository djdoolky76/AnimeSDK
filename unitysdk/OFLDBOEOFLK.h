#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OFLDBOEOFLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x12930600)

inline static constexpr unsigned int OFLDBOEOFLK_TypeDefinitionIndex = 52696;

class OFLDBOEOFLK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DCOGLGNPLFP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OFLDBOEOFLK_TypeDefinitionIndex)->GetStaticField(0x55430);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFLDBOEOFLK__CCTOR_OFFSET))();
	}
};
