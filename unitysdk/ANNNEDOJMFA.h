#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define ANNNEDOJMFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE8F9E0)
#define ANNNEDOJMFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE8F930)
#define ANNNEDOJMFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE8F790)
#define ANNNEDOJMFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE8F9D0)

inline static constexpr unsigned int ANNNEDOJMFA_TypeDefinitionIndex = 43735;

class ANNNEDOJMFA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::RectTransform* EGMIJJONLFH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNNEDOJMFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANNNEDOJMFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANNNEDOJMFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNNEDOJMFA_OOMHGIGLFKE_OFFSET))(this);
	}
};
