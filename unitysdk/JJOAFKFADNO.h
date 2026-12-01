#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JJOAFKFADNO_ANHPHCBJPHN_OFFSET UNITYSDK_OFFSET(0x165D2B20)
#define JJOAFKFADNO_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x165D2B60)
#define JJOAFKFADNO_NFJFIEPPOBP_OFFSET UNITYSDK_OFFSET(0x165D2AE0)
#define JJOAFKFADNO__CCTOR_OFFSET UNITYSDK_OFFSET(0x165D2BB0)
#define JJOAFKFADNO__CTOR_OFFSET UNITYSDK_OFFSET(0x165D2BA0)

inline static constexpr unsigned int JJOAFKFADNO_TypeDefinitionIndex = 54427;

class JJOAFKFADNO : public ::System::Object
{
public:
	static ::JJOAFKFADNO** StaticGet_CCEECIOJPNO()
	{
		return (::JJOAFKFADNO**)Il2CppClass::FromTypeDefinitionIndex(JJOAFKFADNO_TypeDefinitionIndex)->GetStaticField(0x48D80);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOAFKFADNO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJOAFKFADNO__CCTOR_OFFSET))();
	}

	::System::Void NFJFIEPPOBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOAFKFADNO_NFJFIEPPOBP_OFFSET))(this);
	}

	::System::Boolean ANHPHCBJPHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOAFKFADNO_ANHPHCBJPHN_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOAFKFADNO_CIMGJNBCKKP_OFFSET))(this);
	}
};
