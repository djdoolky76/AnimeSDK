#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OOJBCFBCCCJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A9C2E0)

inline static constexpr unsigned int OOJBCFBCCCJ_TypeDefinitionIndex = 58779;

class OOJBCFBCCCJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_LBDGKFNKCGG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OOJBCFBCCCJ_TypeDefinitionIndex)->GetStaticField(0x47C60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOJBCFBCCCJ__CCTOR_OFFSET))();
	}
};
