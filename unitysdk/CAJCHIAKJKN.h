#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CAJCHIAKJKN__CCTOR_OFFSET UNITYSDK_OFFSET(0x14034DB0)

inline static constexpr unsigned int CAJCHIAKJKN_TypeDefinitionIndex = 84268;

class CAJCHIAKJKN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LEGGELJKOJE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CAJCHIAKJKN_TypeDefinitionIndex)->GetStaticField(0x50400);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAJCHIAKJKN__CCTOR_OFFSET))();
	}
};
