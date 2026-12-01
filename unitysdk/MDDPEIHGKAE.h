#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDDPEIHGKAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x12689560)

inline static constexpr unsigned int MDDPEIHGKAE_TypeDefinitionIndex = 54064;

class MDDPEIHGKAE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ALLNJLIBLFK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MDDPEIHGKAE_TypeDefinitionIndex)->GetStaticField(0x55AD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDDPEIHGKAE__CCTOR_OFFSET))();
	}
};
