#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIOnlinePlayerItemWidgetController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JPCPKFPILDH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B773E0)
#define JPCPKFPILDH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B77350)
#define JPCPKFPILDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B771A0)
#define JPCPKFPILDH__CTOR_OFFSET UNITYSDK_OFFSET(0x16B773D0)

inline static constexpr unsigned int JPCPKFPILDH_TypeDefinitionIndex = 75290;

class JPCPKFPILDH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DGFOPJAPAOC; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIOnlinePlayerItemWidgetController*>* HDFIMKIBJBL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PEEBIHIGACP; // 0x28
	::UnityEngine::Transform* IDGAHBHMBPA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FCLHJNPCCIM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCPKFPILDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPCPKFPILDH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCPKFPILDH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPCPKFPILDH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
