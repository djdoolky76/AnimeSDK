#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }

#define KBOCHHBKHAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C985290)
#define KBOCHHBKHAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C985170)
#define KBOCHHBKHAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C984F00)
#define KBOCHHBKHAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C985280)

inline static constexpr unsigned int KBOCHHBKHAL_TypeDefinitionIndex = 59494;

class KBOCHHBKHAL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x18
	::UnityEngine::Transform* LMNKNOJHCKB; // 0x20
	::MoleMole::MonoGamepadSelectable* PNGFEBPIAON; // 0x28
	::FBHGBBPGIDE* IAOHHBOHOEC; // 0x30
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x38
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x40
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x48
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x50
	::EFDJPODAPIJ* NHCGEHGNPFG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOCHHBKHAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBOCHHBKHAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOCHHBKHAL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBOCHHBKHAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
