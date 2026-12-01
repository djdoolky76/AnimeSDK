#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MPEBDOGKCIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F885F0)

inline static constexpr unsigned int MPEBDOGKCIP_TypeDefinitionIndex = 88689;

class MPEBDOGKCIP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_GCMDFEEAJHF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MPEBDOGKCIP_TypeDefinitionIndex)->GetStaticField(0x521D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPEBDOGKCIP__CCTOR_OFFSET))();
	}
};
