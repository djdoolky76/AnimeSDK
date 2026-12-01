#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LEBNKENOCKL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15EFC160)
#define LEBNKENOCKL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15EFC0B0)
#define LEBNKENOCKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15EFBEE0)
#define LEBNKENOCKL__CTOR_OFFSET UNITYSDK_OFFSET(0x15EFC150)

inline static constexpr unsigned int LEBNKENOCKL_TypeDefinitionIndex = 90916;

class LEBNKENOCKL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IOAKPMOJHDH; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::GameObject* BJMACKCEJGG; // 0x28
	::EFDJPODAPIJ* NIPCALKCACI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBNKENOCKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEBNKENOCKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBNKENOCKL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEBNKENOCKL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
