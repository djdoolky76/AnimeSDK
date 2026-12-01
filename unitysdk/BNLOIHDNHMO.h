#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BNLOIHDNHMO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D677750)

inline static constexpr unsigned int BNLOIHDNHMO_TypeDefinitionIndex = 90425;

class BNLOIHDNHMO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IOJPLIANKML()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BNLOIHDNHMO_TypeDefinitionIndex)->GetStaticField(0x52D30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNLOIHDNHMO__CCTOR_OFFSET))();
	}
};
