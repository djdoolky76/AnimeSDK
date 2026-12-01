#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HKFMKHCHIJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1600CA10)

inline static constexpr unsigned int HKFMKHCHIJA_TypeDefinitionIndex = 82817;

class HKFMKHCHIJA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DLJODMHIGEO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HKFMKHCHIJA_TypeDefinitionIndex)->GetStaticField(0x53170);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKFMKHCHIJA__CCTOR_OFFSET))();
	}
};
