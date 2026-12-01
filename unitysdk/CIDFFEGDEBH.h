#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CIDFFEGDEBH__CCTOR_OFFSET UNITYSDK_OFFSET(0x180169E0)

inline static constexpr unsigned int CIDFFEGDEBH_TypeDefinitionIndex = 88553;

class CIDFFEGDEBH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IEOEIBELJCA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CIDFFEGDEBH_TypeDefinitionIndex)->GetStaticField(0x435D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIDFFEGDEBH__CCTOR_OFFSET))();
	}
};
