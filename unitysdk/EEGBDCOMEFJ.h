#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define EEGBDCOMEFJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F23C70)
#define EEGBDCOMEFJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F23BA0)
#define EEGBDCOMEFJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F239B0)
#define EEGBDCOMEFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19F23C60)

inline static constexpr unsigned int EEGBDCOMEFJ_TypeDefinitionIndex = 62277;

class EEGBDCOMEFJ : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* JGJMGHALCLG; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* BHLOJEOEKNM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGBDCOMEFJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEGBDCOMEFJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEGBDCOMEFJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGBDCOMEFJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
