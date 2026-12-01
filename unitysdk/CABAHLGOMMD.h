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

#define CABAHLGOMMD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17FFB3C0)
#define CABAHLGOMMD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17FFB2A0)
#define CABAHLGOMMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17FFAFB0)
#define CABAHLGOMMD__CTOR_OFFSET UNITYSDK_OFFSET(0x17FFB3B0)

inline static constexpr unsigned int CABAHLGOMMD_TypeDefinitionIndex = 55489;

class CABAHLGOMMD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x20
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x38
	::EBCLJGKEICM* JKEHFBCPHID; // 0x40
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x48
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x50
	::UnityEngine::Transform* DOFFJHONBOD; // 0x58
	::FBHGBBPGIDE* IPADACHJGMN; // 0x60
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x68
	::JCDKDPFBJEG* FBGFNNLFIPA; // 0x70
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x78
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAHLGOMMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CABAHLGOMMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CABAHLGOMMD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABAHLGOMMD_OOMHGIGLFKE_OFFSET))(this);
	}
};
