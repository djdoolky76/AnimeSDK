#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class PLGLPKDFBDE;
namespace MoleMole { class UIActivityGotoMissionRowWidgetController; }

#define LFOHNMMDKBK_BIHPDKHDAMJ_OFFSET UNITYSDK_OFFSET(0x168133D0)
#define LFOHNMMDKBK_ILFDNDNFIEB_OFFSET UNITYSDK_OFFSET(0x16813040)
#define LFOHNMMDKBK_MCFBEPFFJBK_OFFSET UNITYSDK_OFFSET(0x16813090)
#define LFOHNMMDKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x168133C0)

inline static constexpr unsigned int LFOHNMMDKBK_TypeDefinitionIndex = 91496;

class LFOHNMMDKBK : public ::System::Object
{
public:
	::EHKAKHCIPKA* EHCLJOPEKGI; // 0x10
	::MoleMole::UIActivityGotoMissionRowWidgetController* GPMBJCKOIOG; // 0x18
	::PLGLPKDFBDE* FEIBKCEEOJD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOHNMMDKBK__CTOR_OFFSET))(this);
	}

	::System::Void ILFDNDNFIEB(::MoleMole::UIActivityGotoMissionRowWidgetController* FMEJGAHPNPM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityGotoMissionRowWidgetController*))((::PBYTE)hIl2Cpp + LFOHNMMDKBK_ILFDNDNFIEB_OFFSET))(this, FMEJGAHPNPM);
	}

	::System::Void MCFBEPFFJBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOHNMMDKBK_MCFBEPFFJBK_OFFSET))(this);
	}

	::System::Void BIHPDKHDAMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOHNMMDKBK_BIHPDKHDAMJ_OFFSET))(this);
	}
};
