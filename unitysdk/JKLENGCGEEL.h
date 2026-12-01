#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollGroup;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace System { class Object; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define JKLENGCGEEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B56E50)
#define JKLENGCGEEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B56D10)
#define JKLENGCGEEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B56A70)
#define JKLENGCGEEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B56E40)

inline static constexpr unsigned int JKLENGCGEEL_TypeDefinitionIndex = 93538;

class JKLENGCGEEL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIToggleButton* ENJMMILOCHL; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::CanvasGroup* GEGOCIINCKG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* JDMJIJFHKAC; // 0x30
	::MonoUITableScrollGroup* IKLDFBCLHEP; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* FBMODNJHCJP; // 0x40
	::UnityEngine::UI::Extension::UIToggleButton* FFDODMGIDBB; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* EIHOPFONGFA; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* NNEAGDPGOJG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLENGCGEEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKLENGCGEEL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKLENGCGEEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
