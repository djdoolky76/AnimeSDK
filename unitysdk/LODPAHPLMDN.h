#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLDDADJGLDL.h"

namespace MoleMole { class UINewbiePopWindowController; }

#define LODPAHPLMDN_AODNEECABKJ_OFFSET UNITYSDK_OFFSET(0x131D80F0)
#define LODPAHPLMDN_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x131D8060)
#define LODPAHPLMDN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x131D7F10)
#define LODPAHPLMDN_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x131D7D70)
#define LODPAHPLMDN__CTOR_OFFSET UNITYSDK_OFFSET(0x131D8050)

inline static constexpr unsigned int LODPAHPLMDN_TypeDefinitionIndex = 59666;

class LODPAHPLMDN : public ::HLDDADJGLDL
{
public:
	::System::Single FCKLGOBFDIM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODPAHPLMDN__CTOR_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + LODPAHPLMDN_OECMKIHHLPJ_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void LNGEAACMLEP(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + LODPAHPLMDN_LNGEAACMLEP_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void DNAKCFCFDIB(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + LODPAHPLMDN_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AODNEECABKJ(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + LODPAHPLMDN_AODNEECABKJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
