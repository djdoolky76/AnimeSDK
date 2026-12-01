#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LBNBOEMONGN__CCTOR_OFFSET UNITYSDK_OFFSET(0x168038F0)

inline static constexpr unsigned int LBNBOEMONGN_TypeDefinitionIndex = 74839;

class LBNBOEMONGN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LNOPODAHGGL()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LBNBOEMONGN_TypeDefinitionIndex)->GetStaticField(0x4F600);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBNBOEMONGN__CCTOR_OFFSET))();
	}
};
