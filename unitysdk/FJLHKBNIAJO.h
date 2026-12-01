#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FJLHKBNIAJO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BABE50)

inline static constexpr unsigned int FJLHKBNIAJO_TypeDefinitionIndex = 70030;

class FJLHKBNIAJO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NEGMEPOPDID()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FJLHKBNIAJO_TypeDefinitionIndex)->GetStaticField(0x4AD10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJLHKBNIAJO__CCTOR_OFFSET))();
	}
};
