#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PPJOOEPDFNK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1F96F140)
#define PPJOOEPDFNK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1F96F040)
#define PPJOOEPDFNK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F96EE00)
#define PPJOOEPDFNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F96F130)

inline static constexpr unsigned int PPJOOEPDFNK_TypeDefinitionIndex = 83925;

class PPJOOEPDFNK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x20
	::UnityEngine::Transform* FPPMAJFCILA; // 0x28
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x30
	::UnityEngine::Transform* KGGALMIAIFH; // 0x38
	::FBHGBBPGIDE* LFFPJGKPLJF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJOOEPDFNK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPJOOEPDFNK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJOOEPDFNK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPJOOEPDFNK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
