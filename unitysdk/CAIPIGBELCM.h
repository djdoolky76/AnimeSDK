#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CAIPIGBELCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x18484750)

inline static constexpr unsigned int CAIPIGBELCM_TypeDefinitionIndex = 54462;

class CAIPIGBELCM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OELAPDHFCMN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CAIPIGBELCM_TypeDefinitionIndex)->GetStaticField(0x55660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAIPIGBELCM__CCTOR_OFFSET))();
	}
};
