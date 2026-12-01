#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class RawImage; }
namespace UnityEngine::UI { class Text; }

#define KBIAMCLEHLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EF9690)
#define KBIAMCLEHLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EF95C0)
#define KBIAMCLEHLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EF9390)
#define KBIAMCLEHLB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF9680)

inline static constexpr unsigned int KBIAMCLEHLB_TypeDefinitionIndex = 90218;

class KBIAMCLEHLB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* FIKFMAHJFEJ; // 0x18
	::UnityEngine::UI::Text* LBANPBBOCMK; // 0x20
	::EBCLJGKEICM* CCIABMKAJJI; // 0x28
	::UnityEngine::UI::Text* DEFKIKAFCFN; // 0x30
	::UnityEngine::GameObject* INPJPMDMPML; // 0x38
	::UnityEngine::Animation* NENAKEFNIAO; // 0x40
	::UnityEngine::GameObject* LGIIGKBOHCO; // 0x48
	::UnityEngine::CanvasGroup* PIGMJJNFBMA; // 0x50
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x58
	::UnityEngine::GameObject* COINACFOCON; // 0x60
	::UnityEngine::UI::RawImage* GGPBDAEPBFB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIAMCLEHLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBIAMCLEHLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBIAMCLEHLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIAMCLEHLB_OOMHGIGLFKE_OFFSET))(this);
	}
};
