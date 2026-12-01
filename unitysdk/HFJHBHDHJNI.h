#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HFJHBHDHJNI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18C000C0)
#define HFJHBHDHJNI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18BFFFC0)
#define HFJHBHDHJNI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18BFFD70)
#define HFJHBHDHJNI__CTOR_OFFSET UNITYSDK_OFFSET(0x18C000B0)

inline static constexpr unsigned int HFJHBHDHJNI_TypeDefinitionIndex = 56350;

class HFJHBHDHJNI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OEHLMEGKECO; // 0x18
	::FBHGBBPGIDE* NGIPLJJFNAM; // 0x20
	::EBCLJGKEICM* BGGEHGMPFHE; // 0x28
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x30
	::UnityEngine::GameObject* NDHMGONHILA; // 0x38
	::FBHGBBPGIDE* JOIGMDMDANO; // 0x40
	::FBHGBBPGIDE* FLIAHDCMLLE; // 0x48
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x50
	::UnityEngine::GameObject* OAOBOPCIACE; // 0x58
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJHBHDHJNI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFJHBHDHJNI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJHBHDHJNI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFJHBHDHJNI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
