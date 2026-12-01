#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define FOCCDCPPGDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x151B74A0)
#define FOCCDCPPGDA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x151B73D0)
#define FOCCDCPPGDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x151B7170)
#define FOCCDCPPGDA__CTOR_OFFSET UNITYSDK_OFFSET(0x151B7490)

inline static constexpr unsigned int FOCCDCPPGDA_TypeDefinitionIndex = 64906;

class FOCCDCPPGDA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x18
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* MCLHOBNMBMI; // 0x28
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x40
	::UnityEngine::GameObject* LNMPMAFLDPO; // 0x48
	::UnityEngine::GameObject* MDBKAPMJEML; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* OEEHFNDIJHI; // 0x58
	::FBHGBBPGIDE* NMIFGGFBHLE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCCDCPPGDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOCCDCPPGDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOCCDCPPGDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCCDCPPGDA_OOMHGIGLFKE_OFFSET))(this);
	}
};
