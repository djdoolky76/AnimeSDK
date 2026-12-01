#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KAPLLMJDPGC;
namespace MoleMole { class UIHollowEventWidgetChildWindowController; }

#define KAPLLMJDPGC_OLMLJHJBLON_FNAEMCCANFF_OFFSET UNITYSDK_OFFSET(0x1C3FBA70)
#define KAPLLMJDPGC_OLMLJHJBLON__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3FBA60)

inline static constexpr unsigned int KAPLLMJDPGC_OLMLJHJBLON_TypeDefinitionIndex = 64076;

class KAPLLMJDPGC_OLMLJHJBLON : public ::System::Object
{
public:
	::KAPLLMJDPGC* FNBOEMNMCMG; // 0x10
	::MoleMole::UIHollowEventWidgetChildWindowController* EHOFLJNHJFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPLLMJDPGC_OLMLJHJBLON__CTOR_OFFSET))(this);
	}

	::System::Void FNAEMCCANFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPLLMJDPGC_OLMLJHJBLON_FNAEMCCANFF_OFFSET))(this);
	}
};
