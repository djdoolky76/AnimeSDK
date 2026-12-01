#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NHPMLGGKBDK__CCTOR_OFFSET UNITYSDK_OFFSET(0x137D2290)

inline static constexpr unsigned int NHPMLGGKBDK_TypeDefinitionIndex = 95731;

class NHPMLGGKBDK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KJIBDFGPCHO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NHPMLGGKBDK_TypeDefinitionIndex)->GetStaticField(0x52840);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHPMLGGKBDK__CCTOR_OFFSET))();
	}
};
