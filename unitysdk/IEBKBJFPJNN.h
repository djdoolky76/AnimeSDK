#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define IEBKBJFPJNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x155FC850)
#define IEBKBJFPJNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x155FC760)
#define IEBKBJFPJNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x155FC560)
#define IEBKBJFPJNN__CTOR_OFFSET UNITYSDK_OFFSET(0x155FC840)

inline static constexpr unsigned int IEBKBJFPJNN_TypeDefinitionIndex = 40850;

class IEBKBJFPJNN : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNestedListDelegate* GFNKPKPBDPB; // 0x18
	::MonoUITableScrollV2* LOFLPEMDKGE; // 0x20
	::MoleMole::UIGeneralButtonController* DCDJLKGKNDG; // 0x28
	::UnityEngine::Transform* OLFHLELCHKF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FPPAOOBEFBB; // 0x38
	::UnityEngine::UI::Extension::UITabButtonGroup* EGKMCIFGNLM; // 0x40
	::EBCLJGKEICM* OKBIOHJBMKM; // 0x48
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FNIBMNDOCJA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBKBJFPJNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEBKBJFPJNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEBKBJFPJNN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEBKBJFPJNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
