#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define IGMKFBHFPEC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166C2720)
#define IGMKFBHFPEC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166C2630)
#define IGMKFBHFPEC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166C23D0)
#define IGMKFBHFPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x166C2710)

inline static constexpr unsigned int IGMKFBHFPEC_TypeDefinitionIndex = 47563;

class IGMKFBHFPEC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* HAIOGOKOJHK; // 0x18
	::UIControllerExtensionData* NHDDFFONOJC; // 0x20
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x28
	::FBHGBBPGIDE* OAJEHGPMJJK; // 0x30
	::UnityEngine::CanvasGroup* PHGPBEOBADK; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x48
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x50
	::UnityEngine::GameObject* HDOOPCAAMNJ; // 0x58
	::UnityEngine::Transform* DOFFJHONBOD; // 0x60
	::UnityEngine::RectTransform* HLPGHLGCBNA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMKFBHFPEC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGMKFBHFPEC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGMKFBHFPEC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGMKFBHFPEC_OOMHGIGLFKE_OFFSET))(this);
	}
};
