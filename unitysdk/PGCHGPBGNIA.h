#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace MoleMole { class UIYorozuyaAbyssBangbooRowV3WidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class DKHLMKMHCDN_1;

#define PGCHGPBGNIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192AC220)
#define PGCHGPBGNIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192AC0C0)
#define PGCHGPBGNIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192ABC10)
#define PGCHGPBGNIA__CTOR_OFFSET UNITYSDK_OFFSET(0x192AC210)

inline static constexpr unsigned int PGCHGPBGNIA_TypeDefinitionIndex = 60115;

class PGCHGPBGNIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NLDGDPADAIC; // 0x18
	::JCDKDPFBJEG* KFDFNGBMAND; // 0x20
	::FBHGBBPGIDE* DBBDOIPJDOJ; // 0x28
	::UnityEngine::RectTransform* GCFJIFCCLBB; // 0x30
	::BAMNBJMCMFE* HHHEPADACMB; // 0x38
	::MoleMole::MonoGamepadCustomList* NDJKJGFOGKA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KDAAHDGGOPN; // 0x48
	::UnityEngine::UI::Extension::UITabButton* ALFNDMJDLDN; // 0x50
	::UnityEngine::GameObject* NHBJPEGIOMJ; // 0x58
	::UnityEngine::RectTransform* BKAEPBHJJOK; // 0x60
	::UnityEngine::RectTransform* ADNMADFJBPL; // 0x68
	::UnityEngine::RectTransform* MHIGACKFKFF; // 0x70
	::UnityEngine::RectTransform* HNHBEJOBFID; // 0x78
	::UnityEngine::UI::Extension::UITabButton* NHLFAKDMHNC; // 0x80
	::UnityEngine::RectTransform* GFANNIFCJMA; // 0x88
	::DKHLMKMHCDN_1<::MoleMole::UIYorozuyaAbyssBangbooRowV3WidgetController*>* AIIBPEPAFAP; // 0x90
	::UnityEngine::RectTransform* POLOLOGJOAI; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* KHAADODFPGC; // 0xA0
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* KBMLICMFNJJ; // 0xA8
	::EBCLJGKEICM* JHBMDLNNABN; // 0xB0
	::UnityEngine::RectTransform* DDBIINAGILK; // 0xB8
	::EBCLJGKEICM* LJNJLBAILFO; // 0xC0
	::UnityEngine::CanvasGroup* LENHFOADEDI; // 0xC8
	::UnityEngine::UI::Extension::UITabButton* AMAMCGKFDPN; // 0xD0
	::UnityEngine::RectTransform* FEGKAOIPODB; // 0xD8
	::FBHGBBPGIDE* NCHLOPPKOEF; // 0xE0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCHGPBGNIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGCHGPBGNIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCHGPBGNIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGCHGPBGNIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
