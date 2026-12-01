#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define HKILGDHNJCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18C20700)
#define HKILGDHNJCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18C205D0)
#define HKILGDHNJCG__CTOR_OFFSET UNITYSDK_OFFSET(0x18C206F0)

inline static constexpr unsigned int HKILGDHNJCG_TypeDefinitionIndex = 52806;

class HKILGDHNJCG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x18
	::MoleMole::NotificationBadge* IDBEMGIPOHH; // 0x20
	::UnityEngine::UI::Text* EDCBMCACBLK; // 0x28
	::UnityEngine::UI::Extension::UITabButton* KOBPGPFNDNI; // 0x30
	::UnityEngine::UI::Text* ANMPNNBPFBB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKILGDHNJCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKILGDHNJCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKILGDHNJCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
