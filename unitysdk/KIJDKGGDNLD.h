#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KIJDKGGDNLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x19732420)

inline static constexpr unsigned int KIJDKGGDNLD_TypeDefinitionIndex = 40178;

class KIJDKGGDNLD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PMCIHNKGCCC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KIJDKGGDNLD_TypeDefinitionIndex)->GetStaticField(0x3B150);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIJDKGGDNLD__CCTOR_OFFSET))();
	}
};
