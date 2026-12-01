#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LEOIIJLBKFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1680C720)
#define LEOIIJLBKFO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1680C5C0)
#define LEOIIJLBKFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1680C300)
#define LEOIIJLBKFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1680C710)

inline static constexpr unsigned int LEOIIJLBKFO_TypeDefinitionIndex = 73216;

class LEOIIJLBKFO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LAOOCAACAJI; // 0x18
	::UnityEngine::UI::Text* POPCANBJHBB; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IKHOGJDLHED; // 0x30
	::UnityEngine::UI::Text* EEJLIDNOFBC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MHPEPJJMDFO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x50
	::EBCLJGKEICM* PGALCGEAKLE; // 0x58
	::UnityEngine::RectTransform* GFBKFKCOMCH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x68
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x70
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x78
	::EBCLJGKEICM* FAABEHPDLLC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOIIJLBKFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEOIIJLBKFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOIIJLBKFO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEOIIJLBKFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
