#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EPJHICBLNAI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D05390)

inline static constexpr unsigned int EPJHICBLNAI_TypeDefinitionIndex = 91647;

class EPJHICBLNAI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BEBKDKPMBHK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EPJHICBLNAI_TypeDefinitionIndex)->GetStaticField(0x53EC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPJHICBLNAI__CCTOR_OFFSET))();
	}
};
