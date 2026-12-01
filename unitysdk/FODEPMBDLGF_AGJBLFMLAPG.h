#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FODEPMBDLGF;
namespace MoleMole { class UIHackInteractPointChildWindowController; }

#define FODEPMBDLGF_AGJBLFMLAPG_EOIIDLOCDMH_OFFSET UNITYSDK_OFFSET(0x17EE64D0)
#define FODEPMBDLGF_AGJBLFMLAPG__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE64C0)

inline static constexpr unsigned int FODEPMBDLGF_AGJBLFMLAPG_TypeDefinitionIndex = 90713;

class FODEPMBDLGF_AGJBLFMLAPG : public ::System::Object
{
public:
	::FODEPMBDLGF* FNBOEMNMCMG; // 0x10
	::MoleMole::UIHackInteractPointChildWindowController* KALKEPJLGIN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODEPMBDLGF_AGJBLFMLAPG__CTOR_OFFSET))(this);
	}

	::System::Void EOIIDLOCDMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODEPMBDLGF_AGJBLFMLAPG_EOIIDLOCDMH_OFFSET))(this);
	}
};
