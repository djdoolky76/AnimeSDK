#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JAGKKCKKENM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A1692F0)

inline static constexpr unsigned int JAGKKCKKENM_TypeDefinitionIndex = 59303;

class JAGKKCKKENM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HCJMCAIEAOI()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JAGKKCKKENM_TypeDefinitionIndex)->GetStaticField(0x46A00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAGKKCKKENM__CCTOR_OFFSET))();
	}
};
