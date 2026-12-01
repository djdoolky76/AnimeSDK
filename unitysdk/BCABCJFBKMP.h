#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BCABCJFBKMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CEA9DE0)
#define BCABCJFBKMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CEA9CE0)
#define BCABCJFBKMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEA9A70)
#define BCABCJFBKMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA9DD0)

inline static constexpr unsigned int BCABCJFBKMP_TypeDefinitionIndex = 41057;

class BCABCJFBKMP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* EHJJBAKIGJC; // 0x18
	::FBHGBBPGIDE* DANIOOBJPEO; // 0x20
	::UnityEngine::Transform* HNPIJKOBMIC; // 0x28
	::FBHGBBPGIDE* OIDBBCHEEHH; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::UnityEngine::RectTransform* CKPOMDMJEBI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::UnityEngine::Transform* JHMDBBFMBHH; // 0x50
	::UnityEngine::Transform* ICEDHLBCDDB; // 0x58
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x60
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCABCJFBKMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCABCJFBKMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCABCJFBKMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCABCJFBKMP_OOMHGIGLFKE_OFFSET))(this);
	}
};
