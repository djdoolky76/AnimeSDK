#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PJEFOCKMMJO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C9B180)

inline static constexpr unsigned int PJEFOCKMMJO_TypeDefinitionIndex = 84917;

class PJEFOCKMMJO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GBAEPNEFEMP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PJEFOCKMMJO_TypeDefinitionIndex)->GetStaticField(0x457D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJEFOCKMMJO__CCTOR_OFFSET))();
	}
};
