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

#define PFHEOOGPACA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CF19EB0)
#define PFHEOOGPACA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CF19D40)
#define PFHEOOGPACA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF19A50)
#define PFHEOOGPACA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF19EA0)

inline static constexpr unsigned int PFHEOOGPACA_TypeDefinitionIndex = 46054;

class PFHEOOGPACA : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* JGJMGHALCLG; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* NAANPGKKJBC; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* OCPKCIDJKOC; // 0x30
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::FBHGBBPGIDE* OFHOPGJBPCI; // 0x48
	::GAHFEIFNJIF_1<::System::Object*>* BHLOJEOEKNM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHEOOGPACA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFHEOOGPACA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHEOOGPACA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFHEOOGPACA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
