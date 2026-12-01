#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUIDailyQuestParam;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define BDDGMGCJGJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x114BBE30)
#define BDDGMGCJGJP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x114BBD60)
#define BDDGMGCJGJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x114BBB50)
#define BDDGMGCJGJP__CTOR_OFFSET UNITYSDK_OFFSET(0x114BBE20)

inline static constexpr unsigned int BDDGMGCJGJP_TypeDefinitionIndex = 75163;

class BDDGMGCJGJP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0x18
	::UnityEngine::RectTransform* EPGHJIGFEAM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IAHKFOAPBND; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GNHKPGOPIPI; // 0x30
	::MonoUIDailyQuestParam* PAGMKJKPCBE; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::EBCLJGKEICM* GNHPMJCAIBH; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* DCDMEMGNCNA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDGMGCJGJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDDGMGCJGJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDDGMGCJGJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDGMGCJGJP_OOMHGIGLFKE_OFFSET))(this);
	}
};
