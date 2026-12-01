#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LNAIHAPNDIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12673F20)
#define LNAIHAPNDIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12673E30)
#define LNAIHAPNDIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12673C00)
#define LNAIHAPNDIA__CTOR_OFFSET UNITYSDK_OFFSET(0x12673F10)

inline static constexpr unsigned int LNAIHAPNDIA_TypeDefinitionIndex = 43114;

class LNAIHAPNDIA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::UnityEngine::GameObject* AGLEJILIOFF; // 0x20
	::UnityEngine::GameObject* AOFAEEOOGFO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x30
	::UnityEngine::GameObject* EIEMHCBNNOD; // 0x38
	::EBCLJGKEICM* MOPCBEOHNOI; // 0x40
	::UnityEngine::GameObject* GDACBOALMJD; // 0x48
	::UnityEngine::Animation* JKLBIJIEGPA; // 0x50
	::UnityEngine::RectTransform* MIGEJFFOLIJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAIHAPNDIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNAIHAPNDIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAIHAPNDIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNAIHAPNDIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
