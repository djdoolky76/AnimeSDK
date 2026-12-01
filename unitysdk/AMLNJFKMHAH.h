#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AMLNJFKMHAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D12A870)
#define AMLNJFKMHAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D12A780)
#define AMLNJFKMHAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D12A590)
#define AMLNJFKMHAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D12A860)

inline static constexpr unsigned int AMLNJFKMHAH_TypeDefinitionIndex = 85030;

class AMLNJFKMHAH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OKBIOHJBMKM; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::MoleMole::MonoGamepadNavigatableList* CAIDIKJBEOB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FPPAOOBEFBB; // 0x30
	::UnityEngine::Transform* OLFHLELCHKF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FNIBMNDOCJA; // 0x40
	::MonoUITableScrollV2* LOFLPEMDKGE; // 0x48
	::MoleMole::UIGeneralButtonController* DCDJLKGKNDG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMLNJFKMHAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMLNJFKMHAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMLNJFKMHAH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMLNJFKMHAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
