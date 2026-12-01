#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CNPBLGFNLNE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x103F35C0)
#define CNPBLGFNLNE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x103F3480)
#define CNPBLGFNLNE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x103F3190)
#define CNPBLGFNLNE__CTOR_OFFSET UNITYSDK_OFFSET(0x103F35B0)

inline static constexpr unsigned int CNPBLGFNLNE_TypeDefinitionIndex = 81813;

class CNPBLGFNLNE : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BFMMDPLECGK; // 0x20
	::UnityEngine::CanvasGroup* FNGLOMMCPFA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ANKJBBMNKBP; // 0x30
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* OAMGKPNLDNI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FCGKGNOBFAC; // 0x48
	::EBCLJGKEICM* MILKOOFAGAK; // 0x50
	::FBHGBBPGIDE* MMBPGFCPGGJ; // 0x58
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x60
	::UnityEngine::Animation* CKAFFEKPFNP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MMHMKBAFFJF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x78
	::UnityEngine::GameObject* LKDKKOKAEKA; // 0x80
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x88
	::FBHGBBPGIDE* JEHLFBBPKHP; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPBLGFNLNE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNPBLGFNLNE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNPBLGFNLNE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNPBLGFNLNE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
