#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJKACBHKJIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C924500)
#define JJKACBHKJIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C924470)
#define JJKACBHKJIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C9242D0)
#define JJKACBHKJIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9244F0)

inline static constexpr unsigned int JJKACBHKJIG_TypeDefinitionIndex = 82548;

class JJKACBHKJIG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* JNBNPGKHCCJ; // 0x18
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x20
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x28
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKACBHKJIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJKACBHKJIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJKACBHKJIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKACBHKJIG_OOMHGIGLFKE_OFFSET))(this);
	}
};
