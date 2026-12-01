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

#define BBGKAKJOFKM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14B4DBA0)
#define BBGKAKJOFKM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14B4DAB0)
#define BBGKAKJOFKM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14B4D850)
#define BBGKAKJOFKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14B4DB90)

inline static constexpr unsigned int BBGKAKJOFKM_TypeDefinitionIndex = 46472;

class BBGKAKJOFKM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HLPGHLGCBNA; // 0x18
	::UnityEngine::CanvasGroup* HAIOGOKOJHK; // 0x20
	::FBHGBBPGIDE* OAJEHGPMJJK; // 0x28
	::UnityEngine::GameObject* HDOOPCAAMNJ; // 0x30
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x48
	::UIControllerExtensionData* NHDDFFONOJC; // 0x50
	::UnityEngine::CanvasGroup* PHGPBEOBADK; // 0x58
	::UnityEngine::Transform* DOFFJHONBOD; // 0x60
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBGKAKJOFKM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBGKAKJOFKM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBGKAKJOFKM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBGKAKJOFKM_OOMHGIGLFKE_OFFSET))(this);
	}
};
