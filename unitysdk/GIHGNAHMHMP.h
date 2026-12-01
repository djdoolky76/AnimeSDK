#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GIHGNAHMHMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA90B0)

inline static constexpr unsigned int GIHGNAHMHMP_TypeDefinitionIndex = 76294;

class GIHGNAHMHMP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EIGCAHPODBF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GIHGNAHMHMP_TypeDefinitionIndex)->GetStaticField(0x4AE70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIHGNAHMHMP__CCTOR_OFFSET))();
	}
};
