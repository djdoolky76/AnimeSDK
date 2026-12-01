#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class GridLayoutGroup; }
template <typename T> class GAHFEIFNJIF_1;

#define LOEHOHKAPEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12676FB0)
#define LOEHOHKAPEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12676F00)
#define LOEHOHKAPEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12676D20)
#define LOEHOHKAPEG__CTOR_OFFSET UNITYSDK_OFFSET(0x12676FA0)

inline static constexpr unsigned int LOEHOHKAPEG_TypeDefinitionIndex = 56334;

class LOEHOHKAPEG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IDGBOKECDMI; // 0x18
	::UnityEngine::UI::GridLayoutGroup* ENDMBKHJBFI; // 0x20
	::UnityEngine::CanvasGroup* BPECIMEEPMN; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* CNDLGGKEFOJ; // 0x30
	::UnityEngine::CanvasGroup* HPNFCKAGJBJ; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* MCLPHCHNOJG; // 0x40
	::UnityEngine::RectTransform* GOIDBGFOEBM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEHOHKAPEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOEHOHKAPEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
