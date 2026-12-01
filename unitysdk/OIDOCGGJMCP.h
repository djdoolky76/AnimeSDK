#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define OIDOCGGJMCP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A54820)
#define OIDOCGGJMCP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A546E0)
#define OIDOCGGJMCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14A54810)

inline static constexpr unsigned int OIDOCGGJMCP_TypeDefinitionIndex = 50806;

class OIDOCGGJMCP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* GKDPIACMPFJ; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x28
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x30
	::UnityEngine::RectTransform* KIJAMJMIFDC; // 0x38
	::UnityEngine::UI::Text* ABKDJPDFPBB; // 0x40
	::UnityEngine::UI::Text* IBNMPEHFMLK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDOCGGJMCP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIDOCGGJMCP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OIDOCGGJMCP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
