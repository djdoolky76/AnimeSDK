#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CFBNNEBGPGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x139424F0)

inline static constexpr unsigned int CFBNNEBGPGE_TypeDefinitionIndex = 53925;

class CFBNNEBGPGE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EAHJECIAIBG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CFBNNEBGPGE_TypeDefinitionIndex)->GetStaticField(0x48390);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFBNNEBGPGE__CCTOR_OFFSET))();
	}
};
