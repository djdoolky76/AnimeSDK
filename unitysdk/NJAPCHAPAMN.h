#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define NJAPCHAPAMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x132C0430)
#define NJAPCHAPAMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x132C02F0)
#define NJAPCHAPAMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x132C0060)
#define NJAPCHAPAMN__CTOR_OFFSET UNITYSDK_OFFSET(0x132C0420)

inline static constexpr unsigned int NJAPCHAPAMN_TypeDefinitionIndex = 82280;

class NJAPCHAPAMN : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* HIOPMIPMNEM; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HDLJIIFACFC; // 0x20
	::EBCLJGKEICM* KGNHIDIMIDG; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HOMPJEGGGGN; // 0x30
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MPCGFJIILNP; // 0x40
	::FBHGBBPGIDE* LKCNNPEGFMO; // 0x48
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x50
	::FBHGBBPGIDE* DANIOOBJPEO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPCHAPAMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJAPCHAPAMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJAPCHAPAMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAPCHAPAMN_OOMHGIGLFKE_OFFSET))(this);
	}
};
