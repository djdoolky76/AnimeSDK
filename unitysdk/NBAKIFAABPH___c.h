#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define NBAKIFAABPH___C_IGAODNCGBEK_OFFSET UNITYSDK_OFFSET(0x137B7880)
#define NBAKIFAABPH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x137B7830)
#define NBAKIFAABPH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x137B7870)

inline static constexpr unsigned int NBAKIFAABPH___c_TypeDefinitionIndex = 85296;

class NBAKIFAABPH___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Int32>** StaticGet___9__2_0()
	{
		return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NBAKIFAABPH___c_TypeDefinitionIndex)->GetStaticField(0x4C1A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NBAKIFAABPH___c_TypeDefinitionIndex)->GetStaticField(0x4C1A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBAKIFAABPH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAKIFAABPH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IGAODNCGBEK(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NBAKIFAABPH___C_IGAODNCGBEK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
