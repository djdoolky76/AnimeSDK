#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JAEDCEOENCN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1561E740)

inline static constexpr unsigned int JAEDCEOENCN_TypeDefinitionIndex = 89091;

class JAEDCEOENCN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MELHCOIHIHB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JAEDCEOENCN_TypeDefinitionIndex)->GetStaticField(0x3AEC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAEDCEOENCN__CCTOR_OFFSET))();
	}
};
