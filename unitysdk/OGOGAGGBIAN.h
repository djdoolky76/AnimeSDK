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

#define OGOGAGGBIAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A87930)
#define OGOGAGGBIAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A87810)
#define OGOGAGGBIAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A87560)
#define OGOGAGGBIAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A87920)

inline static constexpr unsigned int OGOGAGGBIAN_TypeDefinitionIndex = 78418;

class OGOGAGGBIAN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x20
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x38
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x40
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x48
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x50
	::EBCLJGKEICM* JKEHFBCPHID; // 0x58
	::FBHGBBPGIDE* IPADACHJGMN; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x70
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOGAGGBIAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGOGAGGBIAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOGAGGBIAN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGOGAGGBIAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
