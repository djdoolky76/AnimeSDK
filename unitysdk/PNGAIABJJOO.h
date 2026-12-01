#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PNGAIABJJOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1DEE9C10)
#define PNGAIABJJOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1DEE9A60)
#define PNGAIABJJOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1DEE96F0)
#define PNGAIABJJOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE9C00)

inline static constexpr unsigned int PNGAIABJJOO_TypeDefinitionIndex = 42859;

class PNGAIABJJOO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NMPPFDFDPPM; // 0x18
	::FBHGBBPGIDE* OKPKAFPAKOP; // 0x20
	::FBHGBBPGIDE* GFOLPHHMFIK; // 0x28
	::UnityEngine::RectTransform* ICAKDALLBMP; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x40
	::FBHGBBPGIDE* CJCBKINJAJH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x50
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AMNIIEDOGCN; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* LIOHEMLPKMM; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x70
	::FBHGBBPGIDE* LMKBIEOFLGI; // 0x78
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x80
	::FBHGBBPGIDE* CBEKBEBOENL; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x90
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x98
	::FBHGBBPGIDE* NOHHAICLOOE; // 0xA0
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGAIABJJOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNGAIABJJOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGAIABJJOO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNGAIABJJOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
