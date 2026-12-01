#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIGeneralEquipDetailV2WidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FCDLLGKKGKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1601FF40)
#define FCDLLGKKGKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1601FFE0)
#define FCDLLGKKGKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D6DAF0)
#define FCDLLGKKGKD__CTOR_OFFSET UNITYSDK_OFFSET(0x16D6DE90)

inline static constexpr unsigned int FCDLLGKKGKD_TypeDefinitionIndex = 81478;

class FCDLLGKKGKD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* FLFANBEECEE; // 0x18
	::MonoUITableScrollV2* JGKIKHIFCKA; // 0x20
	::EBCLJGKEICM* GJBIEBPHKJI; // 0x28
	::MoleMole::UIGeneralButtonController* GEGLCHMKNNI; // 0x30
	::UnityEngine::GameObject* MFOEKPNIDFE; // 0x38
	::UnityEngine::Transform* AFGDKOLMIME; // 0x40
	::UnityEngine::GameObject* KFOJLELKMFH; // 0x48
	::MoleMole::MonoGamepadModule* JKKIPJOEHKG; // 0x50
	::MoleMole::MonoGamepadModule* IEKEMPNABEN; // 0x58
	::UnityEngine::GameObject* JCOONMGMMMF; // 0x60
	::UnityEngine::GameObject* ENOABPMEECK; // 0x68
	::UnityEngine::GameObject* KLDDLDALGGJ; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* BFCHCGNGDFH; // 0x78
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x80
	::UnityEngine::GameObject* LGNFACJMBIP; // 0x88
	::FBHGBBPGIDE* DENONNCELMM; // 0x90
	::UnityEngine::RectTransform* KMCGAIKFPPK; // 0x98
	::MoleMole::UIGeneralButtonController* GMIPHDJOECL; // 0xA0
	::EBCLJGKEICM* PIJPIMNMHPK; // 0xA8
	::UnityEngine::GameObject* ONLMCMIDPAI; // 0xB0
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralEquipDetailV2WidgetController*>* LKLHICIBIFJ; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDLLGKKGKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCDLLGKKGKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCDLLGKKGKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCDLLGKKGKD_OOMHGIGLFKE_OFFSET))(this);
	}
};
