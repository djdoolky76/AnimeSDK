#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class MonoUIStyleColorConfig; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PIDNPJFKOBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A8DED0)
#define PIDNPJFKOBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A8DD60)
#define PIDNPJFKOBK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8DEC0)

inline static constexpr unsigned int PIDNPJFKOBK_TypeDefinitionIndex = 76407;

class PIDNPJFKOBK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* BPNOGIKMFBK; // 0x18
	::ShaderAniHelp* CCLIFPHMPAC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x28
	::JCDKDPFBJEG* ICLNBNAHDJF; // 0x30
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x38
	::MoleMole::MonoUIStyleColorConfig* GCEDEKHOADL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDNPJFKOBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIDNPJFKOBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIDNPJFKOBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
