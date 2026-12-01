#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define NKJGGMHIMIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x152260A0)
#define NKJGGMHIMIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15225F70)
#define NKJGGMHIMIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15225B10)
#define NKJGGMHIMIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15226090)

inline static constexpr unsigned int NKJGGMHIMIG_TypeDefinitionIndex = 63520;

class NKJGGMHIMIG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BEDMNCOMAGB; // 0x18
	::UnityEngine::GameObject* BDOLJDJKPAI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GNJJIMMNJHC; // 0x28
	::UnityEngine::RectTransform* FHLBCGEHEJO; // 0x30
	::FBHGBBPGIDE* KAHPGPFMIIP; // 0x38
	::UnityEngine::RectTransform* HIDMACNNBCC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ANKGLLDAAAO; // 0x48
	::UnityEngine::RectTransform* OLALCOOFOEK; // 0x50
	::MoleMole::MonoGamepadModule* PLJOKPJOOJE; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagWidgetController*>* EMLKEDDMFHO; // 0x60
	::UnityEngine::RectTransform* KOKNMJEGKBF; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* JBACLIOHOMK; // 0x70
	::MoleMole::MonoGamepadRegion* NONCLOEPOBL; // 0x78
	::MonoUITableScrollV2* BFKGCIOPEDA; // 0x80
	::UnityEngine::RectTransform* FFAGJDLHDPA; // 0x88
	::UnityEngine::RectTransform* AIDIBNMLAGI; // 0x90
	::EBCLJGKEICM* CMHBLGHANEO; // 0x98
	::UnityEngine::RectTransform* JHGPLFMIJDP; // 0xA0
	::UnityEngine::GameObject* FDLCGHCDPON; // 0xA8
	::UnityEngine::RectTransform* BEDPENDCMJB; // 0xB0
	::MoleMole::MonoGamepadCustomList* HOFANHAMOMA; // 0xB8
	::UnityEngine::RectTransform* BKGDOCANJEL; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* NCMFCEPFIGA; // 0xC8
	::UnityEngine::UI::Extension::UILocalizationText* PEJILGMIEBB; // 0xD0
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0xD8
	::MoleMole::MonoGamepadRegion* GDCFBJDOBAJ; // 0xE0
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0xE8
	::UnityEngine::RectTransform* FBEFLCJPPEG; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJGGMHIMIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKJGGMHIMIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJGGMHIMIG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKJGGMHIMIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
