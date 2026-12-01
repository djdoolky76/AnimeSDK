#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BHAMNJFFEBL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1845D3F0)

inline static constexpr unsigned int BHAMNJFFEBL_TypeDefinitionIndex = 41952;

class BHAMNJFFEBL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_JFEJJIMHMEE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BHAMNJFFEBL_TypeDefinitionIndex)->GetStaticField(0x55630);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHAMNJFFEBL__CCTOR_OFFSET))();
	}
};
