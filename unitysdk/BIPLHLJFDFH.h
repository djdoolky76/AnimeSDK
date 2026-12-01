#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BIPLHLJFDFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B564080)

inline static constexpr unsigned int BIPLHLJFDFH_TypeDefinitionIndex = 91523;

class BIPLHLJFDFH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PHGOOHKJIAE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BIPLHLJFDFH_TypeDefinitionIndex)->GetStaticField(0x4D5C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIPLHLJFDFH__CCTOR_OFFSET))();
	}
};
