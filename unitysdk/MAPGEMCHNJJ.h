#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define MAPGEMCHNJJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x162FAFB0)
#define MAPGEMCHNJJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x162FAEA0)
#define MAPGEMCHNJJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x162FABF0)
#define MAPGEMCHNJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x162FAFA0)

inline static constexpr unsigned int MAPGEMCHNJJ_TypeDefinitionIndex = 42638;

class MAPGEMCHNJJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* DNAHEDPHGPD; // 0x18
	::UnityEngine::Animation* MIGEJFFOLIJ; // 0x20
	::UnityEngine::GameObject* GKNOKIKNKNO; // 0x28
	::FBHGBBPGIDE* IMLFFGMBADF; // 0x30
	::UnityEngine::CanvasGroup* KBLPLHNJEFN; // 0x38
	::UnityEngine::RectTransform* HABAFLEACJF; // 0x40
	::UnityEngine::UI::Text* JKPIOOBDCGG; // 0x48
	::UnityEngine::CanvasGroup* PGIFHNCMAPO; // 0x50
	::FBHGBBPGIDE* FEMDGHDJMLF; // 0x58
	::FBHGBBPGIDE* LEJDLOHGHIH; // 0x60
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x68
	::UnityEngine::CanvasGroup* LFMDDJLEHLG; // 0x70
	::UnityEngine::Animation* KMPPKHPBMEB; // 0x78
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x80
	::UnityEngine::CanvasGroup* MDJNPAKPNHD; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPGEMCHNJJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAPGEMCHNJJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAPGEMCHNJJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAPGEMCHNJJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
