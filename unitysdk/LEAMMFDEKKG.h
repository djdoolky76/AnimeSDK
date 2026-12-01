#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBottomRewardInfoWidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define LEAMMFDEKKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15EFBE40)
#define LEAMMFDEKKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15EFBCA0)
#define LEAMMFDEKKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15EFB9C0)
#define LEAMMFDEKKG__CTOR_OFFSET UNITYSDK_OFFSET(0x15EFBE30)

inline static constexpr unsigned int LEAMMFDEKKG_TypeDefinitionIndex = 84139;

class LEAMMFDEKKG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x18
	::EBCLJGKEICM* HBBGPFCOAKE; // 0x20
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PBKPHCIPDNL; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBottomRewardInfoWidgetController*>* GIFLMMGIKLH; // 0x40
	::UnityEngine::RectTransform* EBPJHNAGMNG; // 0x48
	::EBCLJGKEICM* LJNJLBAILFO; // 0x50
	::FBHGBBPGIDE* LLFGDHHFFJO; // 0x58
	::MoleMole::MonoGamepadSpaceList* GONOBMPHPFA; // 0x60
	::EBCLJGKEICM* LNLOLEGJJHF; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x70
	::MoleMole::UIGeneralButtonController* FIFOPICIFDN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAMMFDEKKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEAMMFDEKKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEAMMFDEKKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAMMFDEKKG_OOMHGIGLFKE_OFFSET))(this);
	}
};
