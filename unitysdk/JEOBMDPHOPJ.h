#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JEOBMDPHOPJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1790CA70)

inline static constexpr unsigned int JEOBMDPHOPJ_TypeDefinitionIndex = 61413;

class JEOBMDPHOPJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BMPKLEGMAMP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JEOBMDPHOPJ_TypeDefinitionIndex)->GetStaticField(0x46AB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEOBMDPHOPJ__CCTOR_OFFSET))();
	}
};
