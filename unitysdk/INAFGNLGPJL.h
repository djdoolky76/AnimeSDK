#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFNEDMDEKD;

#define INAFGNLGPJL_NBOANCCMIFA_OFFSET UNITYSDK_OFFSET(0x14D71410)
#define INAFGNLGPJL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D716B0)
#define INAFGNLGPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D716A0)

inline static constexpr unsigned int INAFGNLGPJL_TypeDefinitionIndex = 55701;

class INAFGNLGPJL : public ::System::Object
{
public:
	static ::INAFGNLGPJL** StaticGet_IPOGONNLEIC()
	{
		return (::INAFGNLGPJL**)Il2CppClass::FromTypeDefinitionIndex(INAFGNLGPJL_TypeDefinitionIndex)->GetStaticField(0x342F0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAFGNLGPJL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INAFGNLGPJL__CCTOR_OFFSET))();
	}

	::FEFNEDMDEKD* NBOANCCMIFA(::System::Int32 EDLHIBBHHIK)
	{
		return ((::FEFNEDMDEKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INAFGNLGPJL_NBOANCCMIFA_OFFSET))(this, EDLHIBBHHIK);
	}
};
