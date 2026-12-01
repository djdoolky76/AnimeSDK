#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MultipleVideoPlayerManager; }
namespace MoleMole { class UIFullScreenVideoV2PopInNormalWindowController; }
namespace System { class Action; }

#define MCPHOPIBKIJ_BPGBIPACFHL_FCCCGMCDJEP_OFFSET UNITYSDK_OFFSET(0x126880B0)
#define MCPHOPIBKIJ_BPGBIPACFHL_IFDPIIKMMOC_OFFSET UNITYSDK_OFFSET(0x12688180)
#define MCPHOPIBKIJ_BPGBIPACFHL__CTOR_OFFSET UNITYSDK_OFFSET(0x126880A0)

inline static constexpr unsigned int MCPHOPIBKIJ_BPGBIPACFHL_TypeDefinitionIndex = 74457;

class MCPHOPIBKIJ_BPGBIPACFHL : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::MoleMole::UIFullScreenVideoV2PopInNormalWindowController* JMIFNCDGLPM; // 0x20
	::System::Boolean KNFBENGPNMF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPHOPIBKIJ_BPGBIPACFHL__CTOR_OFFSET))(this);
	}

	::System::Void FCCCGMCDJEP(::MoleMole::MultipleVideoPlayerManager* KCEIDHFMAOF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MultipleVideoPlayerManager*))((::PBYTE)hIl2Cpp + MCPHOPIBKIJ_BPGBIPACFHL_FCCCGMCDJEP_OFFSET))(this, KCEIDHFMAOF);
	}

	::System::Void IFDPIIKMMOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPHOPIBKIJ_BPGBIPACFHL_IFDPIIKMMOC_OFFSET))(this);
	}
};
