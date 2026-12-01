#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoImageRate; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ICKAIGFGPCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DE8A00)
#define ICKAIGFGPCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DE8970)
#define ICKAIGFGPCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DE87F0)
#define ICKAIGFGPCB__CTOR_OFFSET UNITYSDK_OFFSET(0x18DE89F0)

inline static constexpr unsigned int ICKAIGFGPCB_TypeDefinitionIndex = 71811;

class ICKAIGFGPCB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* DENONNCELMM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x20
	::MoleMole::MonoImageRate* LHONKIJDFBO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CCCNDNMDALB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICKAIGFGPCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICKAIGFGPCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICKAIGFGPCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICKAIGFGPCB_OOMHGIGLFKE_OFFSET))(this);
	}
};
