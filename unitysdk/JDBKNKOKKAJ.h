#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JDBKNKOKKAJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C211F0)
#define JDBKNKOKKAJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C21120)
#define JDBKNKOKKAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C20E90)
#define JDBKNKOKKAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C211E0)

inline static constexpr unsigned int JDBKNKOKKAJ_TypeDefinitionIndex = 68412;

class JDBKNKOKKAJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x18
	::UnityEngine::RectTransform* DJLNJHELABH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IFPDBDBMBPB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BLLIIJFCILC; // 0x30
	::UnityEngine::RectTransform* GGADKAOODOC; // 0x38
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GFDHFPBDLHP; // 0x48
	::UnityEngine::RectTransform* IAFINBICAGK; // 0x50
	::FBHGBBPGIDE* CMOOGGPDKAE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KFKAOJCNLKC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KCPEGDJEFHK; // 0x68
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x70
	::FBHGBBPGIDE* IBNKAHAIOHE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDBKNKOKKAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDBKNKOKKAJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDBKNKOKKAJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDBKNKOKKAJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
