#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DNPFOEJBELO__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EF3EC0)

inline static constexpr unsigned int DNPFOEJBELO_TypeDefinitionIndex = 88033;

class DNPFOEJBELO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AGIOALHKECB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DNPFOEJBELO_TypeDefinitionIndex)->GetStaticField(0x43940);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNPFOEJBELO__CCTOR_OFFSET))();
	}
};
