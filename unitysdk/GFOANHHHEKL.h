#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIAvatarActivityCoinBrushingWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define GFOANHHHEKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18BD00F0)
#define GFOANHHHEKL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18BD0190)
#define GFOANHHHEKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17790C20)
#define GFOANHHHEKL__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD00E0)

inline static constexpr unsigned int GFOANHHHEKL_TypeDefinitionIndex = 73923;

class GFOANHHHEKL : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIAvatarActivityCoinBrushingWidgetController*>* BDHHKFJCFHA; // 0x18
	::UnityEngine::CanvasGroup* GHLLILLPCIC; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOANHHHEKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFOANHHHEKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFOANHHHEKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOANHHHEKL_OOMHGIGLFKE_OFFSET))(this);
	}
};
