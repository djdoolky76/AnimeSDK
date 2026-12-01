#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;

#define FAPEPHLONHJ_NBOANCCMIFA_OFFSET UNITYSDK_OFFSET(0x1732B180)
#define FAPEPHLONHJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1732B340)
#define FAPEPHLONHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1732B330)

inline static constexpr unsigned int FAPEPHLONHJ_TypeDefinitionIndex = 82357;

class FAPEPHLONHJ : public ::System::Object
{
public:
	static ::FAPEPHLONHJ** StaticGet_IPOGONNLEIC()
	{
		return (::FAPEPHLONHJ**)Il2CppClass::FromTypeDefinitionIndex(FAPEPHLONHJ_TypeDefinitionIndex)->GetStaticField(0x41B60);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPEPHLONHJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAPEPHLONHJ__CCTOR_OFFSET))();
	}

	::FEFNEDMDEKD* NBOANCCMIFA(::System::Int32 EDLHIBBHHIK)
	{
		return ((::FEFNEDMDEKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAPEPHLONHJ_NBOANCCMIFA_OFFSET))(this, EDLHIBBHHIK);
	}
};
