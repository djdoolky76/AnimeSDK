#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLBBLALOKEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFCE2B0)

inline static constexpr unsigned int FLBBLALOKEM_TypeDefinitionIndex = 90342;

class FLBBLALOKEM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DHJNELBNPGP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FLBBLALOKEM_TypeDefinitionIndex)->GetStaticField(0x557D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLBBLALOKEM__CCTOR_OFFSET))();
	}
};
