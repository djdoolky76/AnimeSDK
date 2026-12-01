#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DBKLMJJAHPD__CCTOR_OFFSET UNITYSDK_OFFSET(0x10429000)

inline static constexpr unsigned int DBKLMJJAHPD_TypeDefinitionIndex = 51646;

class DBKLMJJAHPD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AAIHNPJJGPF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DBKLMJJAHPD_TypeDefinitionIndex)->GetStaticField(0x52DA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBKLMJJAHPD__CCTOR_OFFSET))();
	}
};
