#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BGPFIJELONI___C_AFGNOPPFHNB_OFFSET UNITYSDK_OFFSET(0x126A7EB0)
#define BGPFIJELONI___C_BMKJFFNDBDE_OFFSET UNITYSDK_OFFSET(0x126A7DD0)
#define BGPFIJELONI___C_BOEPFGCNMNL_OFFSET UNITYSDK_OFFSET(0x126A7ED0)
#define BGPFIJELONI___C_NMOCGIBFNBE_OFFSET UNITYSDK_OFFSET(0x126A7EC0)
#define BGPFIJELONI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126A7D80)
#define BGPFIJELONI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126A7DC0)

inline static constexpr unsigned int BGPFIJELONI___c_TypeDefinitionIndex = 66947;

class BGPFIJELONI___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__0_3()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BGPFIJELONI___c_TypeDefinitionIndex)->GetStaticField(0x3D490);
	}
	static ::System::Action** StaticGet___9__0_11()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BGPFIJELONI___c_TypeDefinitionIndex)->GetStaticField(0x3D498);
	}
	static ::System::Action** StaticGet___9__0_10()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BGPFIJELONI___c_TypeDefinitionIndex)->GetStaticField(0x3D4A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BGPFIJELONI___c_TypeDefinitionIndex)->GetStaticField(0x3D4A8);
	}
	static ::System::Action** StaticGet___9__0_12()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BGPFIJELONI___c_TypeDefinitionIndex)->GetStaticField(0x3D4B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGPFIJELONI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFIJELONI___C__CTOR_OFFSET))(this);
	}

	::System::Void BMKJFFNDBDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFIJELONI___C_BMKJFFNDBDE_OFFSET))(this);
	}

	::System::Void AFGNOPPFHNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFIJELONI___C_AFGNOPPFHNB_OFFSET))(this);
	}

	::System::Void NMOCGIBFNBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFIJELONI___C_NMOCGIBFNBE_OFFSET))(this);
	}

	::System::Void BOEPFGCNMNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFIJELONI___C_BOEPFGCNMNL_OFFSET))(this);
	}
};
