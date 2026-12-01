#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IHLLHEOPADL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E18570)
#define IHLLHEOPADL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E184C0)
#define IHLLHEOPADL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E182C0)
#define IHLLHEOPADL__CTOR_OFFSET UNITYSDK_OFFSET(0x18E18560)

inline static constexpr unsigned int IHLLHEOPADL_TypeDefinitionIndex = 83913;

class IHLLHEOPADL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x18
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LBLOPBCEECH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x40
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHLLHEOPADL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHLLHEOPADL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHLLHEOPADL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHLLHEOPADL_OOMHGIGLFKE_OFFSET))(this);
	}
};
