#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BKOCPLEGICA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1677F4A0)

inline static constexpr unsigned int BKOCPLEGICA_TypeDefinitionIndex = 95003;

class BKOCPLEGICA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BBAGJEFOFOC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BKOCPLEGICA_TypeDefinitionIndex)->GetStaticField(0x4EE30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKOCPLEGICA__CCTOR_OFFSET))();
	}
};
