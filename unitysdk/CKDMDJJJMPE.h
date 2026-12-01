#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define CKDMDJJJMPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18382FA0)
#define CKDMDJJJMPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18382EF0)
#define CKDMDJJJMPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18382CC0)
#define CKDMDJJJMPE__CTOR_OFFSET UNITYSDK_OFFSET(0x18382F90)

inline static constexpr unsigned int CKDMDJJJMPE_TypeDefinitionIndex = 80028;

class CKDMDJJJMPE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::GameObject* EKFFEKOGMHG; // 0x28
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x30
	::MoleMole::MonoGamepadModule* DFJGPGPDPLI; // 0x38
	::UnityEngine::GameObject* FLFANBEECEE; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* LNJJCEIPIFP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKDMDJJJMPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKDMDJJJMPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKDMDJJJMPE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKDMDJJJMPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
