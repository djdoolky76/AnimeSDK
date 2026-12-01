#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NLOEGIONLEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x117D5510)

inline static constexpr unsigned int NLOEGIONLEF_TypeDefinitionIndex = 87339;

class NLOEGIONLEF : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GIFJIFGBONP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NLOEGIONLEF_TypeDefinitionIndex)->GetStaticField(0x3C6E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLOEGIONLEF__CCTOR_OFFSET))();
	}
};
