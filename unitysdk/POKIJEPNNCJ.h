#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define POKIJEPNNCJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1313C260)
#define POKIJEPNNCJ_OCJNEMIBLIF_OFFSET UNITYSDK_OFFSET(0x1313C020)
#define POKIJEPNNCJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1313C210)
#define POKIJEPNNCJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1313BE40)
#define POKIJEPNNCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1313C250)

inline static constexpr unsigned int POKIJEPNNCJ_TypeDefinitionIndex = 53432;

class POKIJEPNNCJ : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x20
	::UnityEngine::RectTransform* NHCGEHGNPFG; // 0x28
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x30
	::UnityEngine::RectTransform* LLKLJJLNDLK; // 0x38
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LNHENAKDGCM; // 0x40
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POKIJEPNNCJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POKIJEPNNCJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POKIJEPNNCJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OCJNEMIBLIF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POKIJEPNNCJ_OCJNEMIBLIF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POKIJEPNNCJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
