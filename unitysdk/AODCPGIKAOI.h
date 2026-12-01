#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define AODCPGIKAOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x137125B0)
#define AODCPGIKAOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13712450)
#define AODCPGIKAOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x137121A0)
#define AODCPGIKAOI__CTOR_OFFSET UNITYSDK_OFFSET(0x137125A0)

inline static constexpr unsigned int AODCPGIKAOI_TypeDefinitionIndex = 43492;

class AODCPGIKAOI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x18
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x20
	::EBCLJGKEICM* JKEHFBCPHID; // 0x28
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x30
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x38
	::UnityEngine::Transform* DOFFJHONBOD; // 0x40
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x48
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x50
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x58
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x60
	::FBHGBBPGIDE* IPADACHJGMN; // 0x68
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x70
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AODCPGIKAOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AODCPGIKAOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AODCPGIKAOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AODCPGIKAOI_OOMHGIGLFKE_OFFSET))(this);
	}
};
