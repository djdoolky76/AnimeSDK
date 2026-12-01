#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class MonoSummerEventShootWeaponUIItem; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define CKPBHLFPBIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BE4320)
#define CKPBHLFPBIO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BE4200)
#define CKPBHLFPBIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BE3EE0)
#define CKPBHLFPBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE4310)

inline static constexpr unsigned int CKPBHLFPBIO_TypeDefinitionIndex = 50042;

class CKPBHLFPBIO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x18
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x20
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x28
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x30
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x48
	::EBCLJGKEICM* JKEHFBCPHID; // 0x50
	::BAMNBJMCMFE* IIBDOPGCFDE; // 0x58
	::UnityEngine::Transform* DOFFJHONBOD; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x70
	::MoleMole::MonoSummerEventShootWeaponUIItem* CPCHCECBLAG; // 0x78
	::FBHGBBPGIDE* IPADACHJGMN; // 0x80
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x88
	::MoleMole::MonoSummerEventShootWeaponUIItem* LAIIJAHHCPC; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPBHLFPBIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKPBHLFPBIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKPBHLFPBIO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKPBHLFPBIO_OOMHGIGLFKE_OFFSET))(this);
	}
};
