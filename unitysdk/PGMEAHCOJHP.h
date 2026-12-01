#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PGMEAHCOJHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1539C0F0)

inline static constexpr unsigned int PGMEAHCOJHP_TypeDefinitionIndex = 63641;

class PGMEAHCOJHP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BIKIKOPNNJD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PGMEAHCOJHP_TypeDefinitionIndex)->GetStaticField(0x4C630);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGMEAHCOJHP__CCTOR_OFFSET))();
	}
};
