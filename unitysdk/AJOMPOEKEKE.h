#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AJOMPOEKEKE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1381E7F0)

inline static constexpr unsigned int AJOMPOEKEKE_TypeDefinitionIndex = 46454;

class AJOMPOEKEKE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GNEINEDAGLE()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AJOMPOEKEKE_TypeDefinitionIndex)->GetStaticField(0x30BA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJOMPOEKEKE__CCTOR_OFFSET))();
	}
};
