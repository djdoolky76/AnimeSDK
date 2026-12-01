#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EPJJCHOJCLB__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D5FB50)

inline static constexpr unsigned int EPJJCHOJCLB_TypeDefinitionIndex = 78804;

class EPJJCHOJCLB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HAGGDKADHPG()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EPJJCHOJCLB_TypeDefinitionIndex)->GetStaticField(0x51B60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPJJCHOJCLB__CCTOR_OFFSET))();
	}
};
