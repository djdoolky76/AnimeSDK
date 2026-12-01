#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OGCKPPHAOHL_CAMOPMANPMP.h"

#define OGCKPPHAOHL___C_OBIJECFAEBD_OFFSET UNITYSDK_OFFSET(0x158FB2A0)
#define OGCKPPHAOHL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x158FB250)
#define OGCKPPHAOHL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x158FB290)

inline static constexpr unsigned int OGCKPPHAOHL___c_TypeDefinitionIndex = 91764;

class OGCKPPHAOHL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OGCKPPHAOHL___c_TypeDefinitionIndex)->GetStaticField(0x40020);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGCKPPHAOHL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCKPPHAOHL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 OBIJECFAEBD(::OGCKPPHAOHL_CAMOPMANPMP PCFDCCAFEGO, ::OGCKPPHAOHL_CAMOPMANPMP MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::OGCKPPHAOHL_CAMOPMANPMP, ::OGCKPPHAOHL_CAMOPMANPMP))((::PBYTE)hIl2Cpp + OGCKPPHAOHL___C_OBIJECFAEBD_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
