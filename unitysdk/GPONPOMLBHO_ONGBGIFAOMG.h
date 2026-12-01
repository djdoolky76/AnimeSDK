#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GPONPOMLBHO;
namespace System { class Action; }

#define GPONPOMLBHO_ONGBGIFAOMG_CKIGOHANADO_OFFSET UNITYSDK_OFFSET(0x130283F0)
#define GPONPOMLBHO_ONGBGIFAOMG_DEGDGABJIKB_OFFSET UNITYSDK_OFFSET(0x130282E0)
#define GPONPOMLBHO_ONGBGIFAOMG_ICFHHHOEHDA_OFFSET UNITYSDK_OFFSET(0x13028620)
#define GPONPOMLBHO_ONGBGIFAOMG__CTOR_OFFSET UNITYSDK_OFFSET(0x130282D0)

inline static constexpr unsigned int GPONPOMLBHO_ONGBGIFAOMG_TypeDefinitionIndex = 83044;

class GPONPOMLBHO_ONGBGIFAOMG : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::GPONPOMLBHO* FNBOEMNMCMG; // 0x18
	::System::Int32 DJBALKAHCPK; // 0x20
	::System::Int32 GKLGGEBEDOB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_ONGBGIFAOMG__CTOR_OFFSET))(this);
	}

	::System::Void DEGDGABJIKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_ONGBGIFAOMG_DEGDGABJIKB_OFFSET))(this);
	}

	::System::Void CKIGOHANADO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_ONGBGIFAOMG_CKIGOHANADO_OFFSET))(this);
	}

	::System::Void ICFHHHOEHDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_ONGBGIFAOMG_ICFHHHOEHDA_OFFSET))(this);
	}
};
