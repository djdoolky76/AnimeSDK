#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define DGHPKHGMIKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18BA9730)
#define DGHPKHGMIKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18BA9610)
#define DGHPKHGMIKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18BA9370)
#define DGHPKHGMIKG__CTOR_OFFSET UNITYSDK_OFFSET(0x18BA9720)

inline static constexpr unsigned int DGHPKHGMIKG_TypeDefinitionIndex = 65704;

class DGHPKHGMIKG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x20
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x28
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x30
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x38
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x40
	::EBCLJGKEICM* JKEHFBCPHID; // 0x48
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x50
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x58
	::FBHGBBPGIDE* IPADACHJGMN; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHPKHGMIKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGHPKHGMIKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGHPKHGMIKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGHPKHGMIKG_OOMHGIGLFKE_OFFSET))(this);
	}
};
