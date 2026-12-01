#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class LMFCMMCLHCM;
class PFBJPDOEDEG;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HDBDICALMFA_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x15FEBFF0)
#define HDBDICALMFA_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x15FEBF50)
#define HDBDICALMFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FEBEB0)
#define HDBDICALMFA_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x15FEBD80)
#define HDBDICALMFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FEBC80)
#define HDBDICALMFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15FEBD70)

inline static constexpr unsigned int HDBDICALMFA_TypeDefinitionIndex = 55868;

class HDBDICALMFA : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x18
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MGPJPOOLLKJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDBDICALMFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDBDICALMFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDBDICALMFA_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDBDICALMFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN(::PFBJPDOEDEG* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::PFBJPDOEDEG*))((::PBYTE)hIl2Cpp + HDBDICALMFA_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::HDBDICALMFA* DPIIFIMLLKN_1(::PFBJPDOEDEG* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::HDBDICALMFA*(*)(::PFBJPDOEDEG*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HDBDICALMFA_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
