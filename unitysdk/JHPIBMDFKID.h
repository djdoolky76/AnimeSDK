#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define JHPIBMDFKID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFED0560)
#define JHPIBMDFKID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFED04D0)
#define JHPIBMDFKID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFED0360)
#define JHPIBMDFKID__CTOR_OFFSET UNITYSDK_OFFSET(0xFED0550)

inline static constexpr unsigned int JHPIBMDFKID_TypeDefinitionIndex = 65559;

class JHPIBMDFKID : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPIBMDFKID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHPIBMDFKID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHPIBMDFKID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHPIBMDFKID_OOMHGIGLFKE_OFFSET))(this);
	}
};
