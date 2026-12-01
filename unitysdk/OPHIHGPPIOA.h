#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define OPHIHGPPIOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17A453A0)
#define OPHIHGPPIOA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17A45230)
#define OPHIHGPPIOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17A44F40)
#define OPHIHGPPIOA__CTOR_OFFSET UNITYSDK_OFFSET(0x17A45390)

inline static constexpr unsigned int OPHIHGPPIOA_TypeDefinitionIndex = 88926;

class OPHIHGPPIOA : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* OCPKCIDJKOC; // 0x18
	::FBHGBBPGIDE* OFHOPGJBPCI; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* BHLOJEOEKNM; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* NAANPGKKJBC; // 0x30
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* JGJMGHALCLG; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHIHGPPIOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPHIHGPPIOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPHIHGPPIOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHIHGPPIOA_OOMHGIGLFKE_OFFSET))(this);
	}
};
