#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ILPEADMPEJI__CCTOR_OFFSET UNITYSDK_OFFSET(0x166F8ED0)

inline static constexpr unsigned int ILPEADMPEJI_TypeDefinitionIndex = 79196;

class ILPEADMPEJI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_CBBCEALIGGM()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ILPEADMPEJI_TypeDefinitionIndex)->GetStaticField(0x54F20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILPEADMPEJI__CCTOR_OFFSET))();
	}
};
