#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AJEEAIPIBPA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D1209D0)

inline static constexpr unsigned int AJEEAIPIBPA_TypeDefinitionIndex = 64988;

class AJEEAIPIBPA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CAOFFGONFEF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AJEEAIPIBPA_TypeDefinitionIndex)->GetStaticField(0x48090);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJEEAIPIBPA__CCTOR_OFFSET))();
	}
};
