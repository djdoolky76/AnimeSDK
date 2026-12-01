#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EOIJHJEJGEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A4EF70)

inline static constexpr unsigned int EOIJHJEJGEH_TypeDefinitionIndex = 54360;

class EOIJHJEJGEH : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OCDALFBJFAH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EOIJHJEJGEH_TypeDefinitionIndex)->GetStaticField(0x48630);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOIJHJEJGEH__CCTOR_OFFSET))();
	}
};
