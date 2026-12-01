#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MCGPLBNCHHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E866B0)
#define MCGPLBNCHHD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E865E0)
#define MCGPLBNCHHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E86410)
#define MCGPLBNCHHD__CTOR_OFFSET UNITYSDK_OFFSET(0x12E866A0)

inline static constexpr unsigned int MCGPLBNCHHD_TypeDefinitionIndex = 63448;

class MCGPLBNCHHD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::EBCLJGKEICM* IHJHPAPPPGJ; // 0x20
	::UnityEngine::Transform* HKNCFDMAGFP; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGPLBNCHHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCGPLBNCHHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCGPLBNCHHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGPLBNCHHD_OOMHGIGLFKE_OFFSET))(this);
	}
};
