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

#define OCLGFPGHFEH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14891250)
#define OCLGFPGHFEH_LAPHFGGPICN_OFFSET UNITYSDK_OFFSET(0x14891030)
#define OCLGFPGHFEH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14891180)
#define OCLGFPGHFEH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14890D90)
#define OCLGFPGHFEH__CTOR_OFFSET UNITYSDK_OFFSET(0x14891240)

inline static constexpr unsigned int OCLGFPGHFEH_TypeDefinitionIndex = 95896;

class OCLGFPGHFEH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x18
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x20
	::JCDKDPFBJEG* NJHBKCGHBMO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IPBEPAIEHEO; // 0x30
	::UnityEngine::RectTransform* HLPGHLGCBNA; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::UnityEngine::CanvasGroup* PHGPBEOBADK; // 0x48
	::UnityEngine::CanvasGroup* HAIOGOKOJHK; // 0x50
	::UnityEngine::Transform* DOFFJHONBOD; // 0x58
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::UI::GraphicCast*>* KLIDJCDCFKL; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLGFPGHFEH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCLGFPGHFEH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::GraphicCast*>* LAPHFGGPICN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::GraphicCast*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCLGFPGHFEH_LAPHFGGPICN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCLGFPGHFEH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCLGFPGHFEH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
