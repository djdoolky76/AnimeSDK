#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIGeneralTokenWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define MLLBGOIFEJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F78CA0)
#define MLLBGOIFEJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F78B80)
#define MLLBGOIFEJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F78800)
#define MLLBGOIFEJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14F78C90)

inline static constexpr unsigned int MLLBGOIFEJL_TypeDefinitionIndex = 77851;

class MLLBGOIFEJL : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* HKMGMADPDIH; // 0x18
	::UnityEngine::GameObject* NOPMGLGOCAC; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralTokenWidgetController*>* EGDKOAFICFE; // 0x28
	::MoleMole::MonoGamepadModule* POANFPGELBJ; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::EBCLJGKEICM* DHEJDDPPFGB; // 0x40
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x48
	::JCDKDPFBJEG* NJHBKCGHBMO; // 0x50
	::UnityEngine::RectTransform* KAJPNOEOLKK; // 0x58
	::UnityEngine::GameObject* MDOPEPILDIM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* IILFAEIDOJK; // 0x68
	::GAHFEIFNJIF_1<::System::Object*>* CGAIAPNGGPD; // 0x70
	::MonoUITableScrollV2* IDMPJNACCAB; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* JPGNAPKJANG; // 0x80
	::MoleMole::UIGeneralButtonController* DNOBMOKHKEL; // 0x88
	::UnityEngine::GameObject* JAAMPDEJOIE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLBGOIFEJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLLBGOIFEJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MLLBGOIFEJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLBGOIFEJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
