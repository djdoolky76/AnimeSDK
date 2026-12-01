#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FONDIKMOOFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B710E0)

inline static constexpr unsigned int FONDIKMOOFB_TypeDefinitionIndex = 91309;

class FONDIKMOOFB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MMCMIBHOOHN()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FONDIKMOOFB_TypeDefinitionIndex)->GetStaticField(0x3DCB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FONDIKMOOFB__CCTOR_OFFSET))();
	}
};
