#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MAFFEBLODJL__CCTOR_OFFSET UNITYSDK_OFFSET(0x131DBCC0)

inline static constexpr unsigned int MAFFEBLODJL_TypeDefinitionIndex = 84778;

class MAFFEBLODJL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_KHBAAJBGOAC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MAFFEBLODJL_TypeDefinitionIndex)->GetStaticField(0x50B80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAFFEBLODJL__CCTOR_OFFSET))();
	}
};
