#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LNEEHBBCPPH;
namespace MoleMole { class UIBallGameBoxDialogPopWindowController; }

#define DINFCGDCHGC_BGMBBHCIGJN_OFFSET UNITYSDK_OFFSET(0x14307F90)
#define DINFCGDCHGC_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x14307F00)
#define DINFCGDCHGC_MIAKDEFKODK_OFFSET UNITYSDK_OFFSET(0x14307F40)
#define DINFCGDCHGC__CTOR_OFFSET UNITYSDK_OFFSET(0x14307F80)

inline static constexpr unsigned int DINFCGDCHGC_TypeDefinitionIndex = 42108;

class DINFCGDCHGC : public ::System::Object
{
public:
	::MoleMole::UIBallGameBoxDialogPopWindowController* KALKEPJLGIN; // 0x10
	::LNEEHBBCPPH* JPODPJDKNFJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINFCGDCHGC__CTOR_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINFCGDCHGC_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Void MIAKDEFKODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINFCGDCHGC_MIAKDEFKODK_OFFSET))(this);
	}

	::System::Void BGMBBHCIGJN(::MoleMole::UIBallGameBoxDialogPopWindowController* HMGGDPAHCMC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBallGameBoxDialogPopWindowController*))((::PBYTE)hIl2Cpp + DINFCGDCHGC_BGMBBHCIGJN_OFFSET))(this, HMGGDPAHCMC);
	}
};
