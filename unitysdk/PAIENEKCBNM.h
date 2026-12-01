#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLDDADJGLDL.h"

namespace MoleMole { class UINewbiePopWindowController; }

#define PAIENEKCBNM_AODNEECABKJ_OFFSET UNITYSDK_OFFSET(0x15058860)
#define PAIENEKCBNM_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x150587D0)
#define PAIENEKCBNM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x15058620)
#define PAIENEKCBNM_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x15058490)
#define PAIENEKCBNM__CTOR_OFFSET UNITYSDK_OFFSET(0x150587C0)

inline static constexpr unsigned int PAIENEKCBNM_TypeDefinitionIndex = 93706;

class PAIENEKCBNM : public ::HLDDADJGLDL
{
public:
	// static const ::System::Single FMMLHNAMFJC; // 0x0
	::System::Boolean CAIDKHEPLDP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Single GMCAMHPBNDE; // 0x14
	::System::Single FPIENCBBDNA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAIENEKCBNM__CTOR_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + PAIENEKCBNM_OECMKIHHLPJ_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void LNGEAACMLEP(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + PAIENEKCBNM_LNGEAACMLEP_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void DNAKCFCFDIB(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + PAIENEKCBNM_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AODNEECABKJ(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + PAIENEKCBNM_AODNEECABKJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
