#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BFEEIICABEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1996AD80)
#define BFEEIICABEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1996ACB0)
#define BFEEIICABEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1996AA80)
#define BFEEIICABEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1996AD70)

inline static constexpr unsigned int BFEEIICABEA_TypeDefinitionIndex = 51031;

class BFEEIICABEA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::GridLayoutGroup* NCAOKMBCPBL; // 0x18
	::UnityEngine::Transform* KHHPOKFINDL; // 0x20
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x28
	::MoleMole::MonoGamepadModule* FDGLDPFMFGK; // 0x30
	::MoleMole::MonoGamepadModule* GBHGFPHOIMO; // 0x38
	::UnityEngine::Transform* FKJACPEMBGP; // 0x40
	::UnityEngine::Transform* NNLCDGPEFEM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* BECMKJJPOKM; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::EBCLJGKEICM* BCNODCMCKGM; // 0x60
	::UnityEngine::UI::Text* GAEGCLOEMAF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEEIICABEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFEEIICABEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFEEIICABEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEEIICABEA_OOMHGIGLFKE_OFFSET))(this);
	}
};
