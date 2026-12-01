#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIPhotoWallEditModeWidgetController; }
namespace MoleMole { class UIPhotoWallWatchModeWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ANPCGCCBEAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE8FF80)
#define ANPCGCCBEAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE8FDE0)
#define ANPCGCCBEAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE8FA80)
#define ANPCGCCBEAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE8FF70)

inline static constexpr unsigned int ANPCGCCBEAI_TypeDefinitionIndex = 45081;

class ANPCGCCBEAI : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIPhotoWallEditModeWidgetController*>* EHPAOFBAPOK; // 0x18
	::UnityEngine::GameObject* JMNIFDDFNNM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EKMIOAGHEGB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CDOAAFLAPAA; // 0x30
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40
	::EBCLJGKEICM* GEGOCIINCKG; // 0x48
	::MoleMole::MonoGamepadModule* AFOJMBEBDGH; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIPhotoWallWatchModeWidgetController*>* IOGIBGAAIBH; // 0x58
	::EBCLJGKEICM* IDEHCHMCBPG; // 0x60
	::UnityEngine::GameObject* AADMPNCFNPP; // 0x68
	::UnityEngine::GameObject* NCCAHEKGNIL; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* PCBMNAHHJED; // 0x78
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x80
	::UnityEngine::GameObject* DCJCICLIIMH; // 0x88
	::EBCLJGKEICM* PFLOIFCIGAB; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPCGCCBEAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANPCGCCBEAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANPCGCCBEAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPCGCCBEAI_OOMHGIGLFKE_OFFSET))(this);
	}
};
