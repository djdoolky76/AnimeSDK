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

#define IKHMPFIMIKC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14BE5E80)
#define IKHMPFIMIKC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14BE5DB0)
#define IKHMPFIMIKC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BE5BD0)
#define IKHMPFIMIKC__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE5E70)

inline static constexpr unsigned int IKHMPFIMIKC_TypeDefinitionIndex = 75847;

class IKHMPFIMIKC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MIPMMOKENKM; // 0x18
	::UnityEngine::GameObject* NOIBKPGMAHE; // 0x20
	::UnityEngine::RectTransform* MMMCAEGBAPE; // 0x28
	::UnityEngine::UI::Text* EIDDPLJIAHD; // 0x30
	::MonoUILoopText* LGPMAHLMFLB; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x48
	::UnityEngine::GameObject* ICOLIHNIGCL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHMPFIMIKC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKHMPFIMIKC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKHMPFIMIKC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHMPFIMIKC_OOMHGIGLFKE_OFFSET))(this);
	}
};
