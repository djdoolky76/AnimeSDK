#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define DDMNGDNJGKM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C06980)
#define DDMNGDNJGKM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C067B0)
#define DDMNGDNJGKM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C064B0)
#define DDMNGDNJGKM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C06970)

inline static constexpr unsigned int DDMNGDNJGKM_TypeDefinitionIndex = 87913;

class DDMNGDNJGKM : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BECELMDFHLE; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::Transform* PCMLGACGJBD; // 0x28
	::UnityEngine::UI::Extension::UISlider* NLDHILNHGCP; // 0x30
	::EBCLJGKEICM* MMLFGFBKFPC; // 0x38
	::EBCLJGKEICM* LOGHOCJEMAD; // 0x40
	::UnityEngine::Transform* BFLBMOMFAJP; // 0x48
	::EBCLJGKEICM* KJECAALOMCJ; // 0x50
	::UnityEngine::RectTransform* FMDBJPLFNAC; // 0x58
	::EBCLJGKEICM* NJPDDONGKCM; // 0x60
	::EBCLJGKEICM* MJPPBFOBDCP; // 0x68
	::UnityEngine::Transform* GBPLBLDMIKL; // 0x70
	::UnityEngine::RectTransform* OMBMANPAPPJ; // 0x78
	::EBCLJGKEICM* LEACNKJMEPO; // 0x80
	::UnityEngine::UI::Extension::UIImgEventTrigger* EJCPEBNGBLF; // 0x88
	::UnityEngine::Animation* CFOEBABNACF; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMNGDNJGKM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDMNGDNJGKM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMNGDNJGKM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDMNGDNJGKM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
