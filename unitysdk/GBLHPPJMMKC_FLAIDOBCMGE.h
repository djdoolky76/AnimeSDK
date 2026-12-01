#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBLHPPJMMKC_MMNODGGAIIG;
namespace MoleMole { class UIGeneralTutorialBgChildWindowController; }

#define GBLHPPJMMKC_FLAIDOBCMGE_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x19893660)
#define GBLHPPJMMKC_FLAIDOBCMGE__CTOR_OFFSET UNITYSDK_OFFSET(0x19893650)

inline static constexpr unsigned int GBLHPPJMMKC_FLAIDOBCMGE_TypeDefinitionIndex = 77584;

class GBLHPPJMMKC_FLAIDOBCMGE : public ::System::Object
{
public:
	::GBLHPPJMMKC_MMNODGGAIIG* JOKIHLJDNPP; // 0x10
	::MoleMole::UIGeneralTutorialBgChildWindowController* FMEJGAHPNPM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLHPPJMMKC_FLAIDOBCMGE__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBLHPPJMMKC_FLAIDOBCMGE_IBODJFJAENM_OFFSET))(this);
	}
};
