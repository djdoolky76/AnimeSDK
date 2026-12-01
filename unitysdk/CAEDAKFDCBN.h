#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CAEDAKFDCBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D67E230)

inline static constexpr unsigned int CAEDAKFDCBN_TypeDefinitionIndex = 70614;

class CAEDAKFDCBN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DGMGCFEPBBG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CAEDAKFDCBN_TypeDefinitionIndex)->GetStaticField(0x52D40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAEDAKFDCBN__CCTOR_OFFSET))();
	}
};
