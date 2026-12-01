#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class ImgTextParserBase; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define NCGOHDNKOGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1328D250)
#define NCGOHDNKOGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1328D1A0)
#define NCGOHDNKOGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1328CFD0)
#define NCGOHDNKOGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1328D240)

inline static constexpr unsigned int NCGOHDNKOGD_TypeDefinitionIndex = 65729;

class NCGOHDNKOGD : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* JNNCALADEIA; // 0x18
	::MoleMole::ImgTextParserBase* LKIFGNHAOHE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HACOAFMGOGO; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* NNMGKCKLNBN; // 0x30
	::UnityEngine::UI::Extension::UIImgText* DLDIJAJJPAL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGOHDNKOGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCGOHDNKOGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCGOHDNKOGD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCGOHDNKOGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
