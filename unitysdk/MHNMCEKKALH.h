#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;

#define MHNMCEKKALH_KCFLJCNHKOA_OFFSET UNITYSDK_OFFSET(0x14F579E0)
#define MHNMCEKKALH_NBOANCCMIFA_OFFSET UNITYSDK_OFFSET(0x14F578F0)
#define MHNMCEKKALH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F579A0)
#define MHNMCEKKALH__CTOR_OFFSET UNITYSDK_OFFSET(0x14F57990)

inline static constexpr unsigned int MHNMCEKKALH_TypeDefinitionIndex = 56792;

class MHNMCEKKALH : public ::System::Object
{
public:
	static ::MHNMCEKKALH** StaticGet_IPOGONNLEIC()
	{
		return (::MHNMCEKKALH**)Il2CppClass::FromTypeDefinitionIndex(MHNMCEKKALH_TypeDefinitionIndex)->GetStaticField(0x396E0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNMCEKKALH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHNMCEKKALH__CCTOR_OFFSET))();
	}

	::FEFNEDMDEKD* NBOANCCMIFA(::System::Int32 EDLHIBBHHIK)
	{
		return ((::FEFNEDMDEKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHNMCEKKALH_NBOANCCMIFA_OFFSET))(this, EDLHIBBHHIK);
	}

	static ::System::Boolean KCFLJCNHKOA(::System::Int32 JECHJIDHEIL)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MHNMCEKKALH_KCFLJCNHKOA_OFFSET))(JECHJIDHEIL);
	}
};
