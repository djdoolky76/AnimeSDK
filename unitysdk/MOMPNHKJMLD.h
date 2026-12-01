#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class GraphicCast; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOMPNHKJMLD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F879C0)
#define MOMPNHKJMLD_LAPHFGGPICN_OFFSET UNITYSDK_OFFSET(0x14F877A0)
#define MOMPNHKJMLD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F878F0)
#define MOMPNHKJMLD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F87500)
#define MOMPNHKJMLD__CTOR_OFFSET UNITYSDK_OFFSET(0x14F879B0)

inline static constexpr unsigned int MOMPNHKJMLD_TypeDefinitionIndex = 85298;

class MOMPNHKJMLD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IPBEPAIEHEO; // 0x20
	::UnityEngine::RectTransform* HLPGHLGCBNA; // 0x28
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::UI::GraphicCast*>* KLIDJCDCFKL; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x48
	::UnityEngine::Transform* DOFFJHONBOD; // 0x50
	::JCDKDPFBJEG* NJHBKCGHBMO; // 0x58
	::UnityEngine::CanvasGroup* PHGPBEOBADK; // 0x60
	::UnityEngine::CanvasGroup* HAIOGOKOJHK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMPNHKJMLD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOMPNHKJMLD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::GraphicCast*>* LAPHFGGPICN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::GraphicCast*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOMPNHKJMLD_LAPHFGGPICN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOMPNHKJMLD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOMPNHKJMLD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
