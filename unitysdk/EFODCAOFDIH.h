#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIEquipStateController; }
namespace MoleMole { class UIGeneralEquipDetailV2WidgetController; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define EFODCAOFDIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F26380)
#define EFODCAOFDIH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F26190)
#define EFODCAOFDIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F25C60)
#define EFODCAOFDIH__CTOR_OFFSET UNITYSDK_OFFSET(0x19F26370)

inline static constexpr unsigned int EFODCAOFDIH_TypeDefinitionIndex = 61235;

class EFODCAOFDIH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* JIDOHBDJFBM; // 0x18
	::MoleMole::MonoGamepadNavigatableList* NLGGLFICIOC; // 0x20
	::UnityEngine::UI::Extension::UITabButton* HHEFMMAGEBH; // 0x28
	::EBCLJGKEICM* NBCLEBBFPGF; // 0x30
	::MonoUITableScrollV2* JEMAEFCHKIA; // 0x38
	::UnityEngine::UI::Text* JBACLIOHOMK; // 0x40
	::UnityEngine::Transform* CIBLMOCHKEE; // 0x48
	::UnityEngine::Transform* GBHGFPHOIMO; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* JHHKEMMPGOD; // 0x58
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x60
	::EBCLJGKEICM* IOIIJLDMIJK; // 0x68
	::UnityEngine::RectTransform* OPJDOKKHECK; // 0x70
	::EBCLJGKEICM* IONDFHEJMDK; // 0x78
	::EBCLJGKEICM* ODEBOHJNBLF; // 0x80
	::MoleMole::MonoGamepadNavigatableList* MKCFLCBKNAP; // 0x88
	::UnityEngine::Transform* PCMLGACGJBD; // 0x90
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* DGGCIMGALNI; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* PMGDLIIIHOH; // 0xA0
	::UnityEngine::GameObject* HOLGINBCCHN; // 0xA8
	::UnityEngine::GameObject* KEEGIODGLEO; // 0xB0
	::EBCLJGKEICM* DKNIINJIKML; // 0xB8
	::MoleMole::UIEquipStateController* OPJJJEFIGPE; // 0xC0
	::UnityEngine::GameObject* ILCPKALHPCH; // 0xC8
	::UnityEngine::UI::Text* ONNFNFOAKFH; // 0xD0
	::FBHGBBPGIDE* CFDGAMEMNNJ; // 0xD8
	::UnityEngine::UI::Text* PLGNDNANIBE; // 0xE0
	::UnityEngine::UI::Extension::UILocalizationText* HPMDFEADCNA; // 0xE8
	::MonoUITableScrollV2* IMJOHIGALGA; // 0xF0
	::UnityEngine::GameObject* EJLOCDCBMHK; // 0xF8
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralEquipDetailV2WidgetController*>* LKLHICIBIFJ; // 0x100
	::UnityEngine::UI::Extension::UITabButton* OFDDCPLADJH; // 0x108

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFODCAOFDIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFODCAOFDIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFODCAOFDIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFODCAOFDIH_OOMHGIGLFKE_OFFSET))(this);
	}
};
