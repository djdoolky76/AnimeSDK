#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define BANFFMKKHDH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CEA4EB0)
#define BANFFMKKHDH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CEA4D00)
#define BANFFMKKHDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEA48B0)
#define BANFFMKKHDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA4EA0)

inline static constexpr unsigned int BANFFMKKHDH_TypeDefinitionIndex = 75390;

class BANFFMKKHDH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HINCKCLIJIA; // 0x18
	::EBCLJGKEICM* BCNODCMCKGM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* APKFKKIEAEN; // 0x28
	::EBCLJGKEICM* OPLCKMGKMHG; // 0x30
	::UnityEngine::GameObject* ABNANEBMODN; // 0x38
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x40
	::EBCLJGKEICM* LFKFJGANBDP; // 0x48
	::FBHGBBPGIDE* NGKOELCBHMK; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* LIDHOEEDMPN; // 0x58
	::EBCLJGKEICM* PFCMIHHKNAH; // 0x60
	::JCDKDPFBJEG* MCEBPNNFKND; // 0x68
	::UnityEngine::CanvasGroup* HBHOGKPIEJF; // 0x70
	::UnityEngine::GameObject* DNAFMLCMBOM; // 0x78
	::UnityEngine::RectTransform* FIHDLPFDDKI; // 0x80
	::EBCLJGKEICM* FAKLNDHMCIA; // 0x88
	::JCDKDPFBJEG* HAHAAIFBNAE; // 0x90
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x98
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* LJMLIMKDBKJ; // 0xA0
	::MoleMole::MonoGamepadNavigatableList* FBFFOADNDDM; // 0xA8
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* DLALEHINFGJ; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* NHCJPEAKCGJ; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANFFMKKHDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BANFFMKKHDH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BANFFMKKHDH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BANFFMKKHDH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
