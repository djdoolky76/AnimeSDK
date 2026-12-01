#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgText; }

#define PNFJLDKKJHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CA94070)
#define PNFJLDKKJHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CA93F60)
#define PNFJLDKKJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA94060)

inline static constexpr unsigned int PNFJLDKKJHI_TypeDefinitionIndex = 81147;

class PNFJLDKKJHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIImgText* OEMLFHEMPJB; // 0x18
	::MonoUITableScrollV2* LFEMIDDIGEJ; // 0x20
	::UnityEngine::Transform* AMHOGEICBKK; // 0x28
	::UnityEngine::UI::Extension::UIImgText* LMPLBGBHLHP; // 0x30
	::MoleMole::MonoGamepadRegion* PLJOKPJOOJE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNFJLDKKJHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNFJLDKKJHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNFJLDKKJHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
