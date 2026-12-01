#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JALJCFBFLAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1485F4E0)
#define JALJCFBFLAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1485F330)
#define JALJCFBFLAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1485EFF0)
#define JALJCFBFLAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1485F4D0)

inline static constexpr unsigned int JALJCFBFLAI_TypeDefinitionIndex = 88234;

class JALJCFBFLAI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x18
	::UnityEngine::RectTransform* JKNKPKJKHAI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x28
	::EBCLJGKEICM* INMIOFOMLKG; // 0x30
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x38
	::EBCLJGKEICM* LDPHNALBEGN; // 0x40
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x48
	::EBCLJGKEICM* JHBMDLNNABN; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::Transform* GHLLILLPCIC; // 0x60
	::EBCLJGKEICM* ODCKABLOJNO; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* CKPELOGNGLC; // 0x78
	::EBCLJGKEICM* IONDFHEJMDK; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JALJCFBFLAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JALJCFBFLAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JALJCFBFLAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JALJCFBFLAI_OOMHGIGLFKE_OFFSET))(this);
	}
};
