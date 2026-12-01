#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }

#define KDABOGDJGOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14AC4BE0)
#define KDABOGDJGOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14AC4B50)
#define KDABOGDJGOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14AC49E0)
#define KDABOGDJGOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC4BD0)

inline static constexpr unsigned int KDABOGDJGOD_TypeDefinitionIndex = 77208;

class KDABOGDJGOD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OOFICJCDGPN; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::CanvasGroup* LMKNGCIMGMA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDABOGDJGOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDABOGDJGOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDABOGDJGOD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDABOGDJGOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
