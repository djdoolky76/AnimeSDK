#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define FFJHABLMKIP_FIAEEIJLCNJ_NKIKMPEDADA_OFFSET UNITYSDK_OFFSET(0x154ECE40)
#define FFJHABLMKIP_FIAEEIJLCNJ_NNAEOPBPGKH_OFFSET UNITYSDK_OFFSET(0x154ECE30)
#define FFJHABLMKIP_FIAEEIJLCNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x154ECE20)

inline static constexpr unsigned int FFJHABLMKIP_FIAEEIJLCNJ_TypeDefinitionIndex = 39581;

class FFJHABLMKIP_FIAEEIJLCNJ : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJHABLMKIP_FIAEEIJLCNJ__CTOR_OFFSET))(this);
	}

	::System::Void NNAEOPBPGKH(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FFJHABLMKIP_FIAEEIJLCNJ_NNAEOPBPGKH_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NKIKMPEDADA(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FFJHABLMKIP_FIAEEIJLCNJ_NKIKMPEDADA_OFFSET))(this, MCEDDBJIHHF);
	}
};
