#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KFHIHGFEGMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E63E50)

inline static constexpr unsigned int KFHIHGFEGMA_TypeDefinitionIndex = 64577;

class KFHIHGFEGMA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OGOPEHHCJHD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KFHIHGFEGMA_TypeDefinitionIndex)->GetStaticField(0x541A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFHIHGFEGMA__CCTOR_OFFSET))();
	}
};
