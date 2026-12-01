#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define CAKEGNPDGNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B5789C0)
#define CAKEGNPDGNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B578870)
#define CAKEGNPDGNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B578470)
#define CAKEGNPDGNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5789B0)

inline static constexpr unsigned int CAKEGNPDGNB_TypeDefinitionIndex = 65081;

class CAKEGNPDGNB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x28
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x30
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x38
	::FBHGBBPGIDE* AKKINKOCFFE; // 0x40
	::UnityEngine::Transform* AGFBALDLKAG; // 0x48
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x50
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x58
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x60
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x68
	::EBCLJGKEICM* JKEHFBCPHID; // 0x70
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x78
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x80
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x88
	::UnityEngine::CanvasGroup* GJIEOGJFEJO; // 0x90
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x98
	::UnityEngine::Transform* DOFFJHONBOD; // 0xA0
	::UnityEngine::Transform* JJIMIFCKIAI; // 0xA8
	::FBHGBBPGIDE* IPADACHJGMN; // 0xB0
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0xB8
	::UnityEngine::Transform* ACBKCMOGNMI; // 0xC0
	::JCDKDPFBJEG* MIKFPNCCEHG; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKEGNPDGNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAKEGNPDGNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKEGNPDGNB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAKEGNPDGNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
