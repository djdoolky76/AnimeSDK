#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EEOIHNOKEBO;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NKCILFAKFMN_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x12A28F80)
#define NKCILFAKFMN_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x12A28E90)
#define NKCILFAKFMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A29210)
#define NKCILFAKFMN_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x12A290E0)
#define NKCILFAKFMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A28D90)
#define NKCILFAKFMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A28A40)
#define NKCILFAKFMN__CTOR_OFFSET UNITYSDK_OFFSET(0x12A28E80)

inline static constexpr unsigned int NKCILFAKFMN_TypeDefinitionIndex = 93909;

class NKCILFAKFMN : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::UnityEngine::GameObject* MAEFKALGJPG; // 0x20
	::FBHGBBPGIDE* HKFPAAIIGMD; // 0x28
	::FBHGBBPGIDE* AJNNGLHFPIN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MAKKMBPCBHN; // 0x40
	::UnityEngine::Transform* MMBJHPFEMKH; // 0x48
	::UnityEngine::UI::Extension::UIButtonEx* LCFMKFKKGOE; // 0x50
	::UnityEngine::Transform* LABNACFKFHF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KLGNFMPMNAB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CCIBKBIBJLI; // 0x68
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* MIKKHMLDKJE; // 0x78
	::UnityEngine::RectTransform* FALMEJKMJJA; // 0x80
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x88
	::UnityEngine::GameObject* KGGALMIAIFH; // 0x90
	::FBHGBBPGIDE* AKGKMLCCBJJ; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* NOLDLHFCCFP; // 0xA0
	::UnityEngine::UI::Text* AGAKAPBCCBH; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* KPBIGLMLNGA; // 0xB0
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKCILFAKFMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKCILFAKFMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::NKCILFAKFMN* DPIIFIMLLKN(::EEOIHNOKEBO* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::NKCILFAKFMN*(*)(::EEOIHNOKEBO*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKCILFAKFMN_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKCILFAKFMN_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKCILFAKFMN_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKCILFAKFMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN_1(::EEOIHNOKEBO* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::EEOIHNOKEBO*))((::PBYTE)hIl2Cpp + NKCILFAKFMN_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}
};
