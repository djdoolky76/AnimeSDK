#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define FGDOEOJJBGE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13490C60)
#define FGDOEOJJBGE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13490B90)
#define FGDOEOJJBGE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13490920)
#define FGDOEOJJBGE__CTOR_OFFSET UNITYSDK_OFFSET(0x13490C50)

inline static constexpr unsigned int FGDOEOJJBGE_TypeDefinitionIndex = 83810;

class FGDOEOJJBGE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GGJLFIJHHKH; // 0x18
	::UnityEngine::GameObject* JPOPKIBOHHD; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IGOHOGEOJBM; // 0x40
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x48
	::BAMNBJMCMFE* BFLACOALLJE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDOEOJJBGE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGDOEOJJBGE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDOEOJJBGE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGDOEOJJBGE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
