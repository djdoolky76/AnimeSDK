#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace MoleMole { class UISuibianTempleHiveBoxDetailPanelWidgetController; }
namespace MoleMole { class UISuibianTokenRowWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define HPFCONCPBLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188E0870)
#define HPFCONCPBLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x188E0620)
#define HPFCONCPBLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188E01B0)
#define HPFCONCPBLA__CTOR_OFFSET UNITYSDK_OFFSET(0x188E0860)

inline static constexpr unsigned int HPFCONCPBLA_TypeDefinitionIndex = 56448;

class HPFCONCPBLA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoInputKey* BGELKPBGCFD; // 0x18
	::EBCLJGKEICM* BBNGLFDAHIP; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTokenRowWidgetController*>* KGDLGMOEFKL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KGEIGMFKJBL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JNNEKDNBOGH; // 0x38
	::UnityEngine::GameObject* AMDOGGFEFJE; // 0x40
	::FBHGBBPGIDE* BFHKBOEFJED; // 0x48
	::MoleMole::MonoGamepadModule* HODMBNFLLCG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JBLNDAHEOJE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KJOBLMOHMFC; // 0x60
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* EACHDMDCOMF; // 0x70
	::FBHGBBPGIDE* LPOJNELLKPA; // 0x78
	::EBCLJGKEICM* IONDFHEJMDK; // 0x80
	::DKHLMKMHCDN_1<::MoleMole::UISuibianTempleHiveBoxDetailPanelWidgetController*>* CCJHKEHKBIB; // 0x88
	::FBHGBBPGIDE* JKAMICEMBCC; // 0x90
	::EBCLJGKEICM* LJNJLBAILFO; // 0x98
	::EBCLJGKEICM* IKDHOMCGHID; // 0xA0
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0xA8
	::EBCLJGKEICM* LOIPJBPIKCM; // 0xB0
	::EBCLJGKEICM* LJGFMLJANOD; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* FIKMMFDEGDF; // 0xC0
	::MoleMole::MonoGamepadModule* GKMONFODIIL; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFCONCPBLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPFCONCPBLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFCONCPBLA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPFCONCPBLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
