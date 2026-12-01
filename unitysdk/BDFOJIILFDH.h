#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLDDADJGLDL.h"

namespace MoleMole { class UINewbiePopWindowController; }

#define BDFOJIILFDH_AODNEECABKJ_OFFSET UNITYSDK_OFFSET(0x179F98C0)
#define BDFOJIILFDH_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x179F9830)
#define BDFOJIILFDH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x179F9720)
#define BDFOJIILFDH_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x179F9680)
#define BDFOJIILFDH__CTOR_OFFSET UNITYSDK_OFFSET(0x179F9820)

inline static constexpr unsigned int BDFOJIILFDH_TypeDefinitionIndex = 94134;

class BDFOJIILFDH : public ::HLDDADJGLDL
{
public:
	// static const ::System::Single IIDKIHKPMJG; // 0x0
	::System::Single OAKFLMGHDLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFOJIILFDH__CTOR_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + BDFOJIILFDH_OECMKIHHLPJ_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void LNGEAACMLEP(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + BDFOJIILFDH_LNGEAACMLEP_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void DNAKCFCFDIB(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + BDFOJIILFDH_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AODNEECABKJ(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + BDFOJIILFDH_AODNEECABKJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
