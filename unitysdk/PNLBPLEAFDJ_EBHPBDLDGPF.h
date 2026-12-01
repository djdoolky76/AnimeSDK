#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNLBPLEAFDJ_CCKOMKCAFPP;
namespace MoleMole { class MultipleVideoPlayerManager; }
namespace MoleMole { class UIFullScreenVideoV2PopInNormalWindowController; }
namespace System { class Action; }

#define PNLBPLEAFDJ_EBHPBDLDGPF_KDOAFAFDFIF_OFFSET UNITYSDK_OFFSET(0x153BB2E0)
#define PNLBPLEAFDJ_EBHPBDLDGPF_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x153BB260)
#define PNLBPLEAFDJ_EBHPBDLDGPF__CTOR_OFFSET UNITYSDK_OFFSET(0x153BAE60)

inline static constexpr unsigned int PNLBPLEAFDJ_EBHPBDLDGPF_TypeDefinitionIndex = 69020;

class PNLBPLEAFDJ_EBHPBDLDGPF : public ::System::Object
{
public:
	::MoleMole::UIFullScreenVideoV2PopInNormalWindowController* MAJMBOFAEJG; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::PNLBPLEAFDJ_CCKOMKCAFPP* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLBPLEAFDJ_EBHPBDLDGPF__CTOR_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI(::MoleMole::MultipleVideoPlayerManager* KCEIDHFMAOF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MultipleVideoPlayerManager*))((::PBYTE)hIl2Cpp + PNLBPLEAFDJ_EBHPBDLDGPF_NANPIPOJLPI_OFFSET))(this, KCEIDHFMAOF);
	}

	::System::Void KDOAFAFDFIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNLBPLEAFDJ_EBHPBDLDGPF_KDOAFAFDFIF_OFFSET))(this);
	}
};
