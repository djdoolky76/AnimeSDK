#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CCFEOMKLHHM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1424E3B0)

inline static constexpr unsigned int CCFEOMKLHHM_TypeDefinitionIndex = 64442;

class CCFEOMKLHHM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DCLGAHBPJPH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CCFEOMKLHHM_TypeDefinitionIndex)->GetStaticField(0x40970);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCFEOMKLHHM__CCTOR_OFFSET))();
	}
};
