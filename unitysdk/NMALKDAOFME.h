#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NMALKDAOFME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A2AF30)
#define NMALKDAOFME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A2AE60)
#define NMALKDAOFME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A2ABD0)
#define NMALKDAOFME__CTOR_OFFSET UNITYSDK_OFFSET(0x12A2AF20)

inline static constexpr unsigned int NMALKDAOFME_TypeDefinitionIndex = 75448;

class NMALKDAOFME : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HELMGGJKFCE; // 0x18
	::UnityEngine::Transform* KHHPOKFINDL; // 0x20
	::MoleMole::MonoGamepadSelectable* DCFKMNJHHBM; // 0x28
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LBLOPBCEECH; // 0x40
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x48
	::UnityEngine::GameObject* NIIGOJMFCPC; // 0x50
	::UnityEngine::GameObject* CKEHOANDPFJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ALHOIAFOHKL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x68
	::UnityEngine::GameObject* PNPLPFFEGFP; // 0x70
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x78
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* BHKKDGBLECM; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMALKDAOFME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMALKDAOFME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMALKDAOFME_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMALKDAOFME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
