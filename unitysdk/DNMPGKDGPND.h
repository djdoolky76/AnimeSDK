#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DNMPGKDGPND_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17083410)
#define DNMPGKDGPND_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17083230)
#define DNMPGKDGPND_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17082ED0)
#define DNMPGKDGPND__CTOR_OFFSET UNITYSDK_OFFSET(0x17083400)

inline static constexpr unsigned int DNMPGKDGPND_TypeDefinitionIndex = 62543;

class DNMPGKDGPND : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DHPGKAPHBGH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GHLHBIOPKIM; // 0x20
	::FBHGBBPGIDE* NNOMKJIHKFN; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x38
	::UnityEngine::Transform* HNPIJKOBMIC; // 0x40
	::UnityEngine::GameObject* EJPJBHEMKHB; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50
	::FBHGBBPGIDE* HCCBBDGAJFA; // 0x58
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x60
	::UnityEngine::GameObject* FGDIMJDDNBF; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* KLFFEJCBLOO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* KCHDGEOLKLO; // 0x78
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x80
	::FBHGBBPGIDE* AKMBEMLOCMH; // 0x88
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x90
	::FBHGBBPGIDE* CFILDEKBMED; // 0x98
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMPGKDGPND__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNMPGKDGPND_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNMPGKDGPND_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMPGKDGPND_OOMHGIGLFKE_OFFSET))(this);
	}
};
