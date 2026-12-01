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

#define NOBJKKMFDEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12025820)
#define NOBJKKMFDEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x120256C0)
#define NOBJKKMFDEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12025410)
#define NOBJKKMFDEF__CTOR_OFFSET UNITYSDK_OFFSET(0x12025810)

inline static constexpr unsigned int NOBJKKMFDEF_TypeDefinitionIndex = 84482;

class NOBJKKMFDEF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x20
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x28
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x30
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x38
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x40
	::UnityEngine::Transform* DOFFJHONBOD; // 0x48
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x50
	::FBHGBBPGIDE* IPADACHJGMN; // 0x58
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x60
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x68
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x70
	::EBCLJGKEICM* JKEHFBCPHID; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBJKKMFDEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOBJKKMFDEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOBJKKMFDEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBJKKMFDEF_OOMHGIGLFKE_OFFSET))(this);
	}
};
