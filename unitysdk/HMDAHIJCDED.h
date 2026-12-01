#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HMDAHIJCDED_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11B857B0)
#define HMDAHIJCDED_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11B856C0)
#define HMDAHIJCDED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11B85490)
#define HMDAHIJCDED__CTOR_OFFSET UNITYSDK_OFFSET(0x11B857A0)

inline static constexpr unsigned int HMDAHIJCDED_TypeDefinitionIndex = 72738;

class HMDAHIJCDED : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LAGPCDAEKOG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CGBNICIEKFK; // 0x20
	::EBCLJGKEICM* GLMGCOLJLLC; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::MoleMole::UIGeneralButtonController* KOABONKMGAM; // 0x38
	::FBHGBBPGIDE* AMLPFOONHJC; // 0x40
	::UnityEngine::Transform* BHBPDGDPDLP; // 0x48
	::UnityEngine::Transform* LMDJHODDJFC; // 0x50
	::UnityEngine::Transform* BLGHFNGNCCP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDAHIJCDED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMDAHIJCDED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMDAHIJCDED_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMDAHIJCDED_OOMHGIGLFKE_OFFSET))(this);
	}
};
