#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ALPGFFMAIEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D129150)

inline static constexpr unsigned int ALPGFFMAIEA_TypeDefinitionIndex = 66772;

class ALPGFFMAIEA : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NPFDIPMAOAK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ALPGFFMAIEA_TypeDefinitionIndex)->GetStaticField(0x480A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALPGFFMAIEA__CCTOR_OFFSET))();
	}
};
