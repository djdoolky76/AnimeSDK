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
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define JAIMDIHJFDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x21178710)
#define JAIMDIHJFDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x211785E0)
#define JAIMDIHJFDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x211781F0)
#define JAIMDIHJFDO__CTOR_OFFSET UNITYSDK_OFFSET(0x21178700)

inline static constexpr unsigned int JAIMDIHJFDO_TypeDefinitionIndex = 99026;

class JAIMDIHJFDO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* GJIEOGJFEJO; // 0x18
	::FBHGBBPGIDE* AKKINKOCFFE; // 0x20
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x28
	::JCDKDPFBJEG* BBFDIABMOFD; // 0x30
	::UnityEngine::Transform* ACBKCMOGNMI; // 0x38
	::UnityEngine::Transform* DOFFJHONBOD; // 0x40
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x48
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x50
	::UnityEngine::Transform* AGFBALDLKAG; // 0x58
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0x60
	::UnityEngine::CanvasGroup* FDAMAONBEEF; // 0x68
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x70
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x78
	::EBCLJGKEICM* JKEHFBCPHID; // 0x80
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x88
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x90
	::JCDKDPFBJEG* BNHNNPNMAFH; // 0x98
	::JCDKDPFBJEG* MIKFPNCCEHG; // 0xA0
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0xA8
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0xB0
	::UnityEngine::RectTransform* LJCCHBLOPAL; // 0xB8
	::UnityEngine::Transform* JJIMIFCKIAI; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAIMDIHJFDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAIMDIHJFDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAIMDIHJFDO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAIMDIHJFDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
