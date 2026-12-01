#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IDMELOOKOOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14824470)
#define IDMELOOKOOP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x148243A0)
#define IDMELOOKOOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14824170)
#define IDMELOOKOOP__CTOR_OFFSET UNITYSDK_OFFSET(0x14824460)

inline static constexpr unsigned int IDMELOOKOOP_TypeDefinitionIndex = 49976;

class IDMELOOKOOP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x18
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x20
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x28
	::EBCLJGKEICM* FAABEHPDLLC; // 0x30
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0x38
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x40
	::UnityEngine::GameObject* LFLNEMJIACI; // 0x48
	::EBCLJGKEICM* MKPOOLFMDIO; // 0x50
	::EBCLJGKEICM* PGALCGEAKLE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMELOOKOOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDMELOOKOOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDMELOOKOOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMELOOKOOP_OOMHGIGLFKE_OFFSET))(this);
	}
};
