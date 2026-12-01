#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define FJAPCHEGMDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1987A130)
#define FJAPCHEGMDG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1987A060)
#define FJAPCHEGMDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19879E60)
#define FJAPCHEGMDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1987A120)

inline static constexpr unsigned int FJAPCHEGMDG_TypeDefinitionIndex = 43873;

class FJAPCHEGMDG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ALGAHCBFEPI; // 0x18
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x38
	::UnityEngine::RectTransform* OKPKAFPAKOP; // 0x40
	::FBHGBBPGIDE* CMJDEFNLONA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAPCHEGMDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJAPCHEGMDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJAPCHEGMDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAPCHEGMDG_OOMHGIGLFKE_OFFSET))(this);
	}
};
