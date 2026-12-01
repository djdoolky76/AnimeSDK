#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AOGMJOFENHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179DEB20)
#define AOGMJOFENHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179DEA90)
#define AOGMJOFENHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179DE8F0)
#define AOGMJOFENHI__CTOR_OFFSET UNITYSDK_OFFSET(0x179DEB10)

inline static constexpr unsigned int AOGMJOFENHI_TypeDefinitionIndex = 50272;

class AOGMJOFENHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IOMDKFMGDIE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ICDJOLPDMMI; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::FBHGBBPGIDE* EJFDMMNIIHD; // 0x30
	::UnityEngine::GameObject* DEFFHGDBABD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGMJOFENHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOGMJOFENHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGMJOFENHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOGMJOFENHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
