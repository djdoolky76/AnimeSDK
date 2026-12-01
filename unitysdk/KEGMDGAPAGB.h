#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUILoopText;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define KEGMDGAPAGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C405450)
#define KEGMDGAPAGB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C405380)
#define KEGMDGAPAGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C4051D0)
#define KEGMDGAPAGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C405440)

inline static constexpr unsigned int KEGMDGAPAGB_TypeDefinitionIndex = 68411;

class KEGMDGAPAGB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x18
	::UnityEngine::RectTransform* MMMCAEGBAPE; // 0x20
	::UnityEngine::UI::Text* EIDDPLJIAHD; // 0x28
	::MonoUILoopText* LGPMAHLMFLB; // 0x30
	::UnityEngine::GameObject* ICOLIHNIGCL; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGMDGAPAGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEGMDGAPAGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEGMDGAPAGB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEGMDGAPAGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
