#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GJKNPCDKKMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CAA8C0)
#define GJKNPCDKKMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CAA7C0)
#define GJKNPCDKKMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CAA500)
#define GJKNPCDKKMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAA8B0)

inline static constexpr unsigned int GJKNPCDKKMJ_TypeDefinitionIndex = 51431;

class GJKNPCDKKMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PAIMBCJKKJB; // 0x18
	::FBHGBBPGIDE* HCHHKJPOPJK; // 0x20
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x28
	::MoleMole::NotificationBadgeEx* NPJJFCBGOFN; // 0x30
	::UnityEngine::GameObject* NPLMEOCFDGD; // 0x38
	::UnityEngine::RectTransform* NGKHDKFDDEJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CKIHFECBHKH; // 0x48
	::UnityEngine::RectTransform* DAHOGDMALOP; // 0x50
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x58
	::UnityEngine::GameObject* IIOBAHEEEJK; // 0x60
	::FBHGBBPGIDE* PIJLJFMNPCG; // 0x68
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LGJOBHMNLIJ; // 0x78
	::UnityEngine::GameObject* HKMHKEPJPAF; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKNPCDKKMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJKNPCDKKMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKNPCDKKMJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJKNPCDKKMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
