#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FIPKJFCJKFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1405BE80)
#define FIPKJFCJKFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1405BDA0)
#define FIPKJFCJKFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1405BE70)

inline static constexpr unsigned int FIPKJFCJKFI_TypeDefinitionIndex = 87996;

class FIPKJFCJKFI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MFBCPMKJMAL; // 0x20
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIPKJFCJKFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIPKJFCJKFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FIPKJFCJKFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
