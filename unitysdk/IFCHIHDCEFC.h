#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFCHIHDCEFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x166BDAF0)

inline static constexpr unsigned int IFCHIHDCEFC_TypeDefinitionIndex = 44792;

class IFCHIHDCEFC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OBMJEDBKENO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IFCHIHDCEFC_TypeDefinitionIndex)->GetStaticField(0x54F00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFCHIHDCEFC__CCTOR_OFFSET))();
	}
};
