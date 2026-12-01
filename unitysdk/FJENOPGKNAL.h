#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FJENOPGKNAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1672AB20)

inline static constexpr unsigned int FJENOPGKNAL_TypeDefinitionIndex = 59580;

class FJENOPGKNAL : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_OOIBOCDJNEK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FJENOPGKNAL_TypeDefinitionIndex)->GetStaticField(0x3DB70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJENOPGKNAL__CCTOR_OFFSET))();
	}
};
