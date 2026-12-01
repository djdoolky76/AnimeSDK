#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JFCAKOJNBKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17859C80)

inline static constexpr unsigned int JFCAKOJNBKD_TypeDefinitionIndex = 67950;

class JFCAKOJNBKD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DNBNIJKLPMF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JFCAKOJNBKD_TypeDefinitionIndex)->GetStaticField(0x4DD10);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFCAKOJNBKD__CCTOR_OFFSET))();
	}
};
