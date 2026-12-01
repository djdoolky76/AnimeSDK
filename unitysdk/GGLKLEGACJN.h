#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GGLKLEGACJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B8E570)

inline static constexpr unsigned int GGLKLEGACJN_TypeDefinitionIndex = 57547;

class GGLKLEGACJN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_IGHOEJACBBO()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GGLKLEGACJN_TypeDefinitionIndex)->GetStaticField(0x3DD50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGLKLEGACJN__CCTOR_OFFSET))();
	}
};
