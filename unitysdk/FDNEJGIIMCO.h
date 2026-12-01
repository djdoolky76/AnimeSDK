#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FDNEJGIIMCO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1671A350)

inline static constexpr unsigned int FDNEJGIIMCO_TypeDefinitionIndex = 95293;

class FDNEJGIIMCO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HPBPIBBHJIB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FDNEJGIIMCO_TypeDefinitionIndex)->GetStaticField(0x3DAF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDNEJGIIMCO__CCTOR_OFFSET))();
	}
};
