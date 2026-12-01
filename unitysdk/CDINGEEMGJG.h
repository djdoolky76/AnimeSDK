#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CDINGEEMGJG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D69E2C0)

inline static constexpr unsigned int CDINGEEMGJG_TypeDefinitionIndex = 54276;

class CDINGEEMGJG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GJDFECDDDDE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CDINGEEMGJG_TypeDefinitionIndex)->GetStaticField(0x52D50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDINGEEMGJG__CCTOR_OFFSET))();
	}
};
