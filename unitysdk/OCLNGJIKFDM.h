#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OCLNGJIKFDM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1956A990)

inline static constexpr unsigned int OCLNGJIKFDM_TypeDefinitionIndex = 49113;

class OCLNGJIKFDM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CLBLHLNBOII()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OCLNGJIKFDM_TypeDefinitionIndex)->GetStaticField(0x50000);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCLNGJIKFDM__CCTOR_OFFSET))();
	}
};
