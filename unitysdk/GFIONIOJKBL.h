#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GFIONIOJKBL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C632610)

inline static constexpr unsigned int GFIONIOJKBL_TypeDefinitionIndex = 54382;

class GFIONIOJKBL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FEFOHPLONIH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GFIONIOJKBL_TypeDefinitionIndex)->GetStaticField(0x4DA50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFIONIOJKBL__CCTOR_OFFSET))();
	}
};
